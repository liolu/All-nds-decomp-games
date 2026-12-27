/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020856dc();                /* extern */
M2C_UNK func_ov001_02085748();                /* extern */
M2C_UNK func_ov001_02085870();           /* extern */
M2C_UNK func_ov001_02085a90();           /* extern */
s32 func_ov001_021068f4();                        /* extern */
extern void *data_02052694;

void func_ov001_02085800(void) {
    s32 temp_r0;
    u16 temp_r1;
    void *temp_r4;

    temp_r0 = func_ov001_021068f4((u8) (M2C_FIELD(data_02052694, u8 *, 0x65) - 0x68));
    temp_r4 = data_02052694;
    temp_r1 = M2C_FIELD(temp_r4, u16 *, 0x5C);
    switch (temp_r1) {                              /* irregular */
        case 1:
            M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x4C), u16 *, 8);
            func_ov001_02085870(temp_r0, temp_r4);
            break;
        case 2:
            func_ov001_02085a90(temp_r0, temp_r4);
            break;
    }
    func_ov001_020856dc(temp_r4);
    func_ov001_02085748(temp_r4);
}
