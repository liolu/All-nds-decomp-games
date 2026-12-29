/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05[0x2b];
    u8 unk_30;
    u8 unk_31;
    u8 unk_32;
} Obj;

s32 func_02084794();                         /* extern */
M2C_UNK func_02084810();                      /* extern */
s32 func_0208495c();                              /* extern */

s32 func_02084708(Obj *arg0) {
    u8 temp_r5;

    if ((u32) arg0->unk_31 >= 7U) {
        return 0;
    }
    func_02084810(arg0->unk_32, arg0->unk_04);
    temp_r5 = ((struct {
                  u8 p[8];
                  u8 v[1];
              } *) (func_0208495c(arg0->unk_30)))
                  ->v[(arg0->unk_31 + 1)];
    if (((u32) temp_r5 < 0x20U) && (func_02084794((s32) arg0, temp_r5) != 0)) {
        arg0->unk_31 = (u8) (arg0->unk_31 + 1);
        func_02084810(temp_r5, arg0->unk_04);
        return 1;
    }
    return 0;
}
