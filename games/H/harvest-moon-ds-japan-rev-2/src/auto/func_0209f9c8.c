#include "m2c.h"
typedef struct {
    s32 val;
    s32 key;
} T;
extern T data_02187948[];
s32 func_0209f9c8(s32 arg0) {
    u32 i;
    for (i = 0; i < 0x8C; i++) {
        if (arg0 == data_02187948[i].key) {
            return data_02187948[i].val;
        }
    }
    return -1;
}
