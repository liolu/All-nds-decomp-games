/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Obj;
extern u8 data_0213bb18[];
extern u8 data_0213cda0[];

u32 func_02094400(void) {
    u8 *base = data_0213cda0;
    u32 v    = (u32) (((Obj *) data_0213bb18)->unk_1fc << 0x1F) >> 0x1F;
    if (v == 0) {
        v          = 0xFF;
        base[0x49] = 0xFF;
        base[0x48] = 0xFF;
        base[0x46] = 0xFF;
        base[0x44] = 0xFF;
    }
    return v;
}
