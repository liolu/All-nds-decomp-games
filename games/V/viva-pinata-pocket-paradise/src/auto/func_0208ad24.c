/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
M2C_UNK func_0208a918();                      /* extern */
M2C_UNK func_0208ae20();              /* extern */
extern M2C_UNK data_020d3c04;

void func_0208ad24(void *arg0) {
    s32 temp_r7;
    void *temp_r0;
    void *temp_r4;

    temp_r7 = func_01fff934();
    temp_r4 = M2C_FIELD(&data_020d3c04, void **, 4);
loop_1:
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 8) = temp_r4;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        func_0208ae20(temp_r4, arg0);
    } else if (temp_r0 == temp_r4) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    } else {
        M2C_FIELD(temp_r4, void **, 0x84) = arg0;
        func_0208a918(arg0);
        M2C_FIELD(temp_r4, void **, 0x84) = NULL;
        goto loop_1;
    }
    func_01fff948(temp_r7);
}
