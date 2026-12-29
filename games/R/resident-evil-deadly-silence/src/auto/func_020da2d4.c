/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
    u8 unk_03[0x5];
    void **unk_08;
    u8 unk_0c[0x18];
    s32 unk_24;
    s32 unk_28;
} Obj;

M2C_UNK func_020d9f84(s32, s32);                    /* extern */

void func_020da2d4(Obj *arg0) {
    void **temp_r0;

    if (arg0->unk_08 == NULL) {
        return;
    }
    if (arg0->unk_02 != 0) {
        return;
    }
    if (data_0214e640 == 1) {
        func_020d9f84(arg0->unk_24, arg0->unk_28);
    }
    temp_r0      = arg0->unk_08;
    arg0->unk_08 = NULL;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
}
