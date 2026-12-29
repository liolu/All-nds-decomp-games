/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct MemFile {
    s8 used;
    s8 stat;
    s32 sectorSize;
    s32 f8;
    s32 total;
    s32 pos;
    s32 readBytes;
    s32 readSectors;
    s32 file[5];
    s32 offset;
    s32 size;
} MemFile;

extern MemFile data_02153e00[4];

MemFile *func_020e855c(void) {
    MemFile *ret = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (data_02153e00[i].used == 0) {
            ret = &data_02153e00[i];
            break;
        }
    }
    return ret;
}
