/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov090_02222f18();                          /* extern */
M2C_UNK func_ov090_02223dc4();           /* extern */
s32 func_ov090_02223dd0();                    /* extern */
M2C_UNK func_ov090_02224598();                      /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov090_02227a60;

void func_ov090_0222452c(void *arg0) {
    s32 var_r4;

    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    M2C_FIELD(arg0, s32 *, 0xB78) = (s32) M2C_FIELD(arg0, s32 *, 0x108);
    var_r4                        = 0;
    if (func_ov090_02223dd0(arg0 + 0x150) > 0) {
        do {
            func_ov090_02223dc4(arg0 + 0x150, var_r4);
            if (func_ov090_02222f18() != 0) {
                func_ov090_02223dc4(arg0 + 0x150, var_r4);
                func_ov090_02224598();
            }
            var_r4 += 1;
        } while (var_r4 < func_ov090_02223dd0(arg0 + 0x150));
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227a60));
}
