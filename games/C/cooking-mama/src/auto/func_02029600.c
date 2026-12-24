/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020197fc();                            /* extern */
M2C_UNK func_0201f4a0();                     /* extern */
M2C_UNK func_0201f4ec();          /* extern */
M2C_UNK func_0202dd68();                     /* extern */
void *func_0202f368();                              /* extern */
extern s32 data_020d4efc;
extern M2C_UNK data_020d5088;

void func_02029600(void) {
    s32 temp_r0_2;
    void *temp_r0;

    func_020197fc();
    temp_r0   = func_0202f368();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
    switch (temp_r0_2) {                            /* irregular */
        case 0x0:
            *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1D00);
            *(M2C_UNK *) 0x04000018 = 0x01F00000;
            func_0201f4a0(0x2D);
            func_0201f4ec(0x2D, &data_020d5088);
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20) + 1);
            return;
        case 0x1:
            if (data_020d4efc == 4) {
                M2C_FIELD(temp_r0, s32 *, 0x20) = 0x63;
            }
            return;
        case 0x63:
            func_0202dd68(3);
            *(s32 *) 0x04000000             = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
            *(s32 *) 0x04000018             = 0;
            M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
            return;
    }
}
