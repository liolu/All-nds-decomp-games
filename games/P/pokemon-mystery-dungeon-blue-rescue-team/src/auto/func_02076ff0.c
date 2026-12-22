/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207644c();                      /* extern */
M2C_UNK func_02076f14();              /* extern */
s32 func_02077d88();                                /* extern */
M2C_UNK func_02077d9c();                         /* extern */
extern M2C_UNK data_021353a0;

void func_02076ff0(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r7;

    temp_r4 = func_02077d88();
    temp_r7 = M2C_FIELD(&data_021353a0, void **, 4);
loop_1:
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 8) = temp_r7;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        func_02076f14(temp_r7, arg0);
    } else if (temp_r0 == temp_r7) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    } else {
        M2C_FIELD(temp_r7, void **, 0x84) = arg0;
        func_0207644c(arg0);
        M2C_FIELD(temp_r7, void **, 0x84) = NULL;
        goto loop_1;
    }
    func_02077d9c(temp_r4);
}
