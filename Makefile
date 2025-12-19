EXTENSION	= singularity_extension
DATA	 	= singularity_extension--0.0.1.sql
MODULE_big	= singularity_extension
OBJS 		= singularity_extension.o

PG_CONFIG	?= pg_config
PGXS		:= $(shell $(PG_CONFIG) --pgxs)
include 	$(PGXS)