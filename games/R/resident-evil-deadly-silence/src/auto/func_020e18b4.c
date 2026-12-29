/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
    u8 unk_03[0x5];
    s32 unk_08;
    u8 unk_0c[0x8];
    void **unk_14;
    u8 unk_18[0x7c];
    s32 unk_94;
} Obj;

M2C_UNK func_020deb88(M2C_UNK *);                   /* extern */
M2C_UNK func_020e0e98();                            /* extern */
M2C_UNK func_020e1940(void *);                      /* extern */
M2C_UNK func_020e6950(s32);                         /* extern */

void func_020e18b4(Obj *arg0) {
    void **temp_r0;

    if (arg0 == NULL) {
        func_020deb88(&data_021300a0);
        return;
    }
    if (arg0->unk_08 != 0) {
        func_020e0e98();
    }
    if (arg0->unk_02 == 4) {
        func_020e6950(arg0->unk_94);
        temp_r0 = arg0->unk_14;
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x14)(temp_r0);
        }
    }
    func_020e1940(arg0);
}
