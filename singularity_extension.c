#include "postgres.h"
#include "fmgr.h"
#include "random.h"

#include <time.h>
#include <stdlib.h>

typedef struct {
	char* start; 
} singularity;

PG_MODULE_MAGIC;

PG_FUNCTION_INFO_V1(in_function);
Datum
in_function(PG_FUNCTION_ARGS) {
	char* content = PG_GETARG_CSTRING(0);
	int length = strlen(content);
	srand(time(NULL));
	generate_random_string(length, content);

	PG_RETURN_POINTER(content);
}

PG_FUNCTION_INFO_V1(out_function);
Datum
out_function(PG_FUNCTION_ARGS) {
	char* content = PG_GETARG_POINTER(0);
	PG_RETURN_CSTRING(content);
}