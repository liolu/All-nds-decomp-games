/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 size, start;
} Range;
typedef struct {
    void *bones;
    s32 f4;
    s32 f8;
    u8 max;
    u8 unk_0d[3];
    Range ranges[32];
    u32 used;
} Pool;

extern Pool data_021402e8;

Range *func_020a0100(s32 size) {
    u32 i;

    if (data_021402e8.used + size <= data_021402e8.max) {
        for (i = 1; i < 32; i++) {
            if (data_021402e8.ranges[i].size == 0) {
                data_021402e8.ranges[i].size  = size;
                data_021402e8.ranges[i].start = data_021402e8.used;
                data_021402e8.used += size;
                return &data_021402e8.ranges[i];
            }
        }
    }
    return 0;
}
