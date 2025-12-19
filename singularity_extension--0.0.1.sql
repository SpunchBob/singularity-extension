CREATE TYPE singularity;

CREATE FUNCTION in_function(cstring)
RETURNS singularity
AS 'MODULE_PATHNAME', 'in_function'
LANGUAGE C IMMUTABLE STRICT;

CREATE FUNCTION out_function(singularity)
RETURNS cstring
AS 'MODULE_PATHNAME', 'out_function'
LANGUAGE C IMMUTABLE STRICT;

CREATE TYPE singularity (
	INTERNALLENGTH 	= 8,
	INPUT 			= in_function,
	OUTPUT			= out_function,
	STORAGE 		= plain
);