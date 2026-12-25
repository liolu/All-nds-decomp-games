/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"

s32 func_ov002_020de388();
s32 func_ov002_020ddc08();
void func_ov002_020c1494();
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov002_020f0774;
extern M2C_UNK data_ov002_020f078c;

s32 func_ov002_020c133c(void *arg0, s32 arg1) {
    u16 var_r6;
    void *obj;
    s32 idx;

    obj = *(void **) ((u8 *) (*(s32 *) ((u8 *) &data_020bcc00 + 0xA60)) + (M2C_FIELD(arg0, u8 *, 0xB8) - 1) * 4 + 0x110);
    if (obj != 0) {
        idx    = func_ov002_020de388(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20) + 0x84,
                                     M2C_FIELD(obj, void **, 0x20) + 0x84, 0);
        var_r6 = *(u16 *) ((u8 *) &data_ov002_020f078c + idx * 2);
        if ((u32) func_ov002_020ddc08(0x10) < 7U) {
            var_r6 = var_r6 - 0xA000;
        } else {
            var_r6 = var_r6 + 0xA000;
        }
    } else {
        var_r6 = *(u16 *) ((u8 *) &data_ov002_020f0774 +
                           M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 0xA4) * 2);
    }
    func_ov002_020c1494(arg0, var_r6, arg1);
    return 1;
}
