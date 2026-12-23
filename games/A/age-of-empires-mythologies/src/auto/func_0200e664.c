/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_0200e4a0();                            /* extern */
M2C_UNK func_0200e844();                      /* extern */
M2C_UNK func_0200f200();                            /* extern */
M2C_UNK func_020109f0();                            /* extern */
M2C_UNK func_02015bc0();                            /* extern */
M2C_UNK func_02015dbc();                            /* extern */
M2C_UNK func_0210f41c();                            /* extern */
extern s8 data_02157f80;
extern s32 data_027e0060;

void *func_0200e664(void *arg0) {
    void **temp_r1_2;
    void **var_r1;
    void *temp_r1;
    void *temp_r5;

    func_0200e4a0();
    data_027e0060 = 0;
    func_0200f200();
    func_02015bc0();
    func_02015dbc();
    func_020109f0();
    func_0200e844(arg0);
    func_0210f41c();
    data_02157f80 = 0;
    temp_r5       = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r5 != NULL) {
        func_0200463c(M2C_FIELD(temp_r5, s32 *, 8));
        func_0200463c(M2C_FIELD(temp_r5, s32 *, 4));
        func_02004634(temp_r5);
    }
    var_r1 = M2C_FIELD(arg0, void ***, 4);
    if (var_r1 != NULL) {
        do {
            M2C_FIELD(var_r1, void **, 0) = NULL;
            var_r1                        = M2C_FIELD(var_r1, void ***, 4);
        } while (var_r1 != NULL);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
        temp_r1_2                       = M2C_FIELD(arg0, void ***, 4);
        if (temp_r1_2 != NULL) {
            *temp_r1_2 = M2C_FIELD(arg0, void **, 0);
        }
        M2C_FIELD(arg0, void **, 0) = NULL;
    }
    return arg0;
}
