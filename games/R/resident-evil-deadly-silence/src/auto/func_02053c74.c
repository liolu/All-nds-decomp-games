#include "m2c.h"

extern u8 data_0214813f[];

typedef struct {
    u8 unk_00[0x6];
    s8 unk_06;
} Obj;

extern u8 data_02144da8[];
extern u8 data_02147cc0[];
extern u8 data_0214813d[];

s32 func_02053c74(Obj *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    if (data_02147cc0[0x47C] == 0) {
        return 0;
    }
    return (s32) data_02144da8 + data_0214813d[data_0214813f[arg0->unk_06 * 4] * 4] * 0x19C;
}
