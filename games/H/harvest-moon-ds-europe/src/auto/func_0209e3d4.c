#include "m2c.h"
typedef struct {
    s32 val;
    s32 key;
} T;
extern T data_02188c04[];
s32 func_0209e3d4(s32 arg0) {
    u32 i;
    for (i = 0; i < 0x8C; i++) {
        if (arg0 == data_02188c04[i].key) {
            return data_02188c04[i].val;
        }
    }
    return -1;
}
