/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202b874();                    /* extern */
M2C_UNK func_0202b99c();                 /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_0208d3a8;
extern M2C_UNK data_0209fdbc;
extern M2C_UNK data_020a69e0;

s32 func_02020758(void) {
    s32 temp_r4;
    void *temp_r0;

    temp_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD((M2C_FIELD(&data_0208d3a8, void **, 4) +
                                             (M2C_FIELD(M2C_FIELD(&data_0208d3a8, void **, 4), s32 *, 4) * 4)),
                                            void **, 0x10),
                                  void **, 0xCC),
                        s32 *, 0xB4);
    temp_r0 = func_0206ab28(0x18);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0209fdbc;
        M2C_FIELD(temp_r0, s32 *, 4)      = temp_r4;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a69e0;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0xBF;
        M2C_FIELD(temp_r0, s32 *, 0xC)    = 0xB3;
        M2C_FIELD(temp_r0, s8 *, 0x10)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
        func_0202b874(temp_r4, 1);
    }
    func_0202b99c(temp_r4, temp_r0);
    return 0;
}
