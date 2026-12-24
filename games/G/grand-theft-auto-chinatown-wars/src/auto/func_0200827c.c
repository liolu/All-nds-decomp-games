/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_020071b0();                    /* extern */
extern M2C_UNK data_02171860;
extern M2C_UNK data_027e0118;

void *func_0200827c(void *arg0) {
    void *temp_r4;

    func_020071b0(M2C_FIELD(&data_027e0118, s32 *, 0), M2C_FIELD(arg0, s32 *, 0));
    func_020071b0(M2C_FIELD(&data_027e0118, s32 *, 4), M2C_FIELD(arg0, s32 *, 0));
    func_02004948(M2C_FIELD(arg0, s32 *, 0));
    func_02004948(M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        temp_r4 = M2C_FIELD(arg0, void **, 8);
        if (temp_r4 != NULL) {
            if (M2C_FIELD(temp_r4, u8 *, 6) != 0) {
                func_02001498(&data_02171860, M2C_FIELD(temp_r4, s32 *, 0));
            }
            func_02001870(temp_r4);
        }
    }
    return arg0;
}
