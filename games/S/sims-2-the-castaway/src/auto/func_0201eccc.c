#include "m2c.h"

M2C_UNK func_0201eb70(void *);                      /* extern */
M2C_UNK func_0201f838();                            /* extern */
M2C_UNK func_0204c068(void *);                      /* extern */
M2C_UNK func_0204eb70(void *);                      /* extern */
M2C_UNK func_0204f7f8(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_0206432c(void *);                      /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a0774(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b8d0c;

void *func_0201eccc(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8d0c;
    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        func_0201f838(arg0);
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0xDA8);
    if (temp_r5 != NULL) {
        func_020a9d44(temp_r5);
        func_020997f8(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0xDAC);
    if (temp_r5_2 != NULL) {
        func_020a9d44(temp_r5_2);
        func_020997f8(temp_r5_2);
    }
    func_0204f7f8(arg0 + 0x1210);
    func_0204eb70(arg0 + 0x11E8);
    func_02085a0c(arg0 + 0x10F8, 6, 0x28, func_0204eb70);
    func_0205174c(arg0 + 0xD44);
    func_0204c068(arg0 + 0xBA8);
    func_0204c068(arg0 + 0xAC4);
    func_0204c068(arg0 + 0x9E0);
    func_0204c068(arg0 + 0x8FC);
    func_0204c068(arg0 + 0x818);
    func_0204c068(arg0 + 0x734);
    func_0206432c(arg0 + 0x5D0);
    func_02085a0c(arg0 + 0x14, 6, 0xF4, func_0201eb70);
    func_020a0774(arg0);
    func_020997f8(arg0);
    return arg0;
}
