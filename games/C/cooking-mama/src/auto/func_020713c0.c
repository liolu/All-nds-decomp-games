/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02019b4c();                   /* extern */
M2C_UNK **func_0202f368();                          /* extern */
void *func_0202f564();            /* extern */
M2C_UNK func_02034394();        /* extern */
M2C_UNK func_02038394();                     /* extern */
M2C_UNK func_02071288();                            /* extern */
extern s32 data_02113b5c;
extern s32 data_02113b64;
extern s32 data_02113b68;
extern M2C_UNK data_02113ca4;
extern M2C_UNK data_02113d0c;
extern M2C_UNK data_02113d74;
extern M2C_UNK func_02038288;
extern M2C_UNK func_02070850;
extern M2C_UNK func_02071160;

void func_020713c0(void) {
    M2C_UNK **temp_r4;
    s16 temp_r3;
    s32 temp_r1;
    s32 var_r6;
    s32 var_r9;
    void *temp_r0;

    temp_r4 = func_0202f368();
    func_02019b4c(&data_02113ca4);
    func_02034394(&data_02113d0c, &data_02113d74);
    func_0202f564(&func_02038288, 0x15);
    func_02038394(0xE10);
    var_r6        = 0;
    data_02113b68 = 0;
    data_02113b64 = 0;
loop_1:
    temp_r3 = ((struct {
                  u8 p[6];
                  s16 v[1];
              } *) (data_02113b5c))
                  ->v[var_r6];
    if (temp_r3 != -1) {
        var_r6 += 1;
        if ((s32) temp_r3 >= 8) {
            data_02113b64 += 1;
        } else {
            data_02113b68 += 1;
        }
        if (var_r6 < 4) {
            goto loop_1;
        }
    }
    func_02071288();
    var_r9 = 0;
loop_7:
    if (data_02113b68 != 0) {
        temp_r0                               = func_0202f564(&func_02070850, 0x11);
        M2C_FIELD(temp_r0, M2C_UNK ***, 0x24) = temp_r4;
        M2C_FIELD(temp_r0, s32 *, 0x28)       = var_r9;
        temp_r1                               = ((var_r9) % (data_02113b68));
        var_r9 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x2C) = temp_r1;
        if (var_r9 < 0x1E) {
            goto loop_7;
        }
    }
    *temp_r4 = &func_02071160;
}
