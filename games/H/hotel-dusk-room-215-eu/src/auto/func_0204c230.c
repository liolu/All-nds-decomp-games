#include "m2c.h"

M2C_UNK func_02084f60();           /* extern */
extern M2C_UNK data_02101a58;

void func_0204c230(void *arg0) {
    void *temp_r0;

    func_02084f60(&data_02101a58, arg0 + 8);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x20C) == 1) {
        func_02084f60(&data_02101a58, arg0 + 0x2C);
        func_02084f60(&data_02101a58, arg0 + 0x50);
        func_02084f60(&data_02101a58, arg0 + 0x74);
    }
    temp_r0                          = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r0, s16 *, 0x204) = (s16) (M2C_FIELD(temp_r0, s16 *, 0x204) + 1);
}
