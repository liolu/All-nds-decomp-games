/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b014();
M2C_UNK func_0202b1a0();
M2C_UNK func_0202c03c();
M2C_UNK func_0202ec14();
extern s32 data_0210f608[];
extern M2C_UNK data_0210f60c;
extern M2C_UNK func_02048194;
extern M2C_UNK func_02048730;
s32 func_02048814(void) {
    s32 temp_r0_2;
    s8 *new_var;
    s32 temp_r1_2;
    s32 var_r11;
    s32 var_r4;
    void *temp_r0;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r3;
    temp_r0                     = (void *) func_0202f368();
    var_r11                     = 0;
    new_var                     = (s8 *) temp_r0;
    *((s16 *) (new_var + 0x30)) = (s16) ((*((s16 *) (new_var + 0x30))) + 1);
    *((s32 *) (new_var + 0x28)) = 0;
    temp_r1_2                   = *((s32 *) (((s8 *) temp_r0) + 0x24));
    if (temp_r1_2 & 1) {
        *((s32 *) (((s8 *) temp_r0) + 0x24)) &= 0xFFFE;
    }
    temp_r1_2 = *((s16 *) (new_var + 0x30));
    if (((s32) temp_r1_2) >= 0xE) {
        var_r4 = 0;
        do {
            if (((s16 *) (((s8 *) temp_r0) + 0x34))[var_r4] != 0) {
                func_0202c03c(data_0210f608[(u32) (var_r4 + 0xF)], 0xE);
                temp_r3 = *((s8 **) (((s8 *) data_0210f608) + ((var_r4 + 0x1D) * 4)));
                func_0202b014(
                    data_0210f608[(u32) (var_r4 + 0xF)], (s32) (*((s16 *) (((s8 *) temp_r3) + 6))),
                    (s32) ((s16) ((*((s16 *) (((s8 *) temp_r3) + 8))) - 0x96)),
                    (s32) ((s16) ((*((s16 *) (((s8 *) (*((void **) (((s8 *) data_0210f608) + 0x74)))) + 0xA))) - 2)));
            } else {
                func_0202c03c(data_0210f608[(u32) (var_r4 + 0xF)], 0x15);
                temp_r2 = *((s8 **) (((s8 *) data_0210f608) + ((var_r4 + 0x1D) * 4)));
                func_0202b014(
                    data_0210f608[(u32) (var_r4 + 0xF)], (s32) (*((s16 *) (((s8 *) temp_r2) + 6))),
                    (s32) (*((s16 *) (((s8 *) temp_r2) + 8))),
                    (s32) ((s16) ((*((s16 *) (((s8 *) (*((void **) (((s8 *) data_0210f608) + 0x74)))) + 0xA))) - 2)));
            }
            temp_r0_2 = ((s16 *) (new_var + 0x34))[var_r4];
            var_r4 += 1;
            if (temp_r0_2 != 0) {
                var_r11 = 1;
            }
        } while (var_r4 < 0xE);
        func_0202b1a0(&data_0210f60c);
        if (var_r11 != 1) {
            *((M2C_UNK **) (new_var + 0)) = &func_02048194;
            return (s32) (&func_02048194);
        }
        func_0202ec14(0x19);
        func_0202ec14(0x19);
        func_0202ec14(0x19);
        *((M2C_UNK **) (new_var + 0)) = &func_02048730;
        return (s32) (&func_02048730);
    }
    temp_r2_2 = *((s8 **) (((s8 *) data_0210f608) + ((temp_r1_2 + 0x2B) * 4)));
    func_0202b014(*((s32 *) (((s8 *) data_0210f608) + 0xE4)), (s32) (*((s16 *) (((s8 *) temp_r2_2) + 6))),
                  (s32) (*((s16 *) (((s8 *) temp_r2_2) + 8))), 2);
    temp_r2 = (s8 *) data_0210f608;
    return func_0202b014(*((s32 *) (temp_r2 + 4)), (s32) (*((s16 *) (((s8 *) (*((s32 *) (temp_r2 + 0xE4)))) + 6))),
                         (s32) ((s16) ((*((s16 *) (((s8 *) (*((s32 *) (temp_r2 + 0xE4)))) + 8))) - 0x28)), 1);
}
