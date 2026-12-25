/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Entry8;

extern Entry8 data_ov008_020d3a1c[];

void func_ov008_020cfff8(s32 arg0) {
    u8 i;
    void **obj;

    i = 0;
    do {
        obj = (void **) M2C_FIELD(arg0 + i * 4, s32 *, 0x24);
        if (obj != NULL) {
            M2C_FIELD(obj, u8 *, 0x5F)  = (u8) (M2C_FIELD(obj, u8 *, 0x5F) & ~4);
            M2C_FIELD(obj, s32 *, 0x40) = data_ov008_020d3a1c[i].unk_00;
            M2C_FIELD(obj, s32 *, 0x44) = data_ov008_020d3a1c[i].unk_04;
        }
        i += 1;
    } while (i < 4);
}
