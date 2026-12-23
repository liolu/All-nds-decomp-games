/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
M2C_UNK func_02072b10();              /* extern */
extern M2C_UNK data_020aaa8c;
extern M2C_UNK data_020aafe0;
extern void *data_020bf328;
extern M2C_UNK func_0204bcf0;

void func_0204bc2c(void) {
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;

    temp_r0 = func_0206ab28(0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020aafe0;
        temp_r1                           = temp_r0 + 4;
        M2C_FIELD(temp_r0, void **, 8)    = temp_r1;
        M2C_FIELD(temp_r0, void **, 4)    = temp_r1;
        temp_r1_2                         = temp_r0 + 0xC;
        M2C_FIELD(temp_r0, void **, 0x10) = temp_r1_2;
        M2C_FIELD(temp_r0, void **, 0xC)  = temp_r1_2;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020aaa8c;
    }
    data_020bf328 = temp_r0;
    func_02072b10(7, &func_0204bcf0);
}
