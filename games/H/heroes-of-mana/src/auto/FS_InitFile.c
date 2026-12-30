#include "m2c.h"

typedef struct FSFile {
    void *linkPrev;
    void *linkNext;
    void *arc;
    u32 stat;
    u32 command;
    u32 error;
    void *queueHead;
    void *queueTail;
} FSFile;

void FS_InitFile(FSFile *file) {
    file->linkPrev  = NULL;
    file->linkNext  = NULL;
    file->queueTail = NULL;
    file->queueHead = NULL;
    file->arc       = NULL;
    file->command   = 0xE;
    file->stat      = 0;
}
