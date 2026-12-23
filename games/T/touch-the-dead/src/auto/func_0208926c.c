/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088e70();                      /* extern */
M2C_UNK func_02089368();              /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
extern M2C_UNK data_020d1edc;

void func_0208926c(void *arg0) {
    s32 temp_r7;
    void *temp_r0;
    void *temp_r4;

    temp_r7 = func_0208a024();
    temp_r4 = M2C_FIELD(&data_020d1edc, void **, 4);
loop_1:
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 8) = temp_r4;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        func_02089368(temp_r4, arg0);
    } else if (temp_r0 == temp_r4) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    } else {
        M2C_FIELD(temp_r4, void **, 0x84) = arg0;
        func_02088e70(arg0);
        M2C_FIELD(temp_r4, void **, 0x84) = NULL;
        goto loop_1;
    }
    func_0208a038(temp_r7);
}
