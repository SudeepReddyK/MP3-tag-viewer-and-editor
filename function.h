
#include "types.h"

typedef struct INFORMATION
{
    /* mp3 File Info */
    char *mp3_fname;
    FILE *fptr_mp3;

    // tempary file
    char *tempmp3_fname;
    FILE *fptr_tempmp3;
} Information;

// FUNCTION DECLARATION OF CALLING_HELP
void calling_help();

// FUNCTION DECLARATION PRINTING_DEFAULT
void printing_default();

// FUNCTION DECLARATION READ_AND_VALADITION
status read_and_validate_args(int argc,char *argv[], Information *Info);

// FUNCTION DECLARATION OF VIEW_THE_DATA
status view_the_data(Information *Info);

// FUNCTION DECLARATION OPEN_FILES
status open_files(Information *Info);

// FUNCTION DECLARATION SKIP_10_BYTES
status skip_10byte(Information *Info);

// FUNCTION DECLARATION SKIP_TAG_DATA
status skip_tag_data(Information *Info);

// FUNCTION DECLARATION GET_SIZE
int get_size(Information *Info);

// FUNCTION DECLARATION SKIP_FLAG_DATA
status skip_flag_data(Information *Info);

// FUNCTION DECLARATION PRINTING_SIZE
status printing_size(int size,Information *Info);

// FUNCTION DECLARATION READ_AND_VALIDATE_ARGS_FOR_EDIT
status read_and_validate_args_for_edit(int argc,char *argv[], Information *Info);

// FUNCTION DECLARATION EDIT_THE_DATA
status edit_the_data(char *argv[],Information *Info);

// FUNCTION DECLARATION COPY_10BYTE
status copy_10byte(Information *Info);

// FUNCTION DECLARATION CONVERT_BIG_INTO_LITTLE
int convert_big_into_little(int oldsize);

// FUNCTION DECLARATION CONVERT_LITTLE_INTO_BIG
int convert_little_into_big(int x);

