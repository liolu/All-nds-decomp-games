#include "m2c.h"

M2C_UNK func_020493b8();                            /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_02085a68(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a0774(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b9a44;

void *func_02048f34(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9a44;
    func_020493b8();
    func_02085a68(M2C_FIELD(arg0, s32 *, 0x1CC), 0x84, 8, func_02050758);
    func_02050758(arg0 + 0x818);
    func_02050758(arg0 + 0x794);
    func_02050758(arg0 + 0x710);
    func_02050758(arg0 + 0x68C);
    func_02050758(arg0 + 0x608);
    func_0205174c(arg0 + 0x5A8);
    func_02050758(arg0 + 0x524);
    func_02050758(arg0 + 0x4A0);
    func_02050758(arg0 + 0x41C);
    func_0205174c(arg0 + 0x3BC);
    func_0205174c(arg0 + 0x360);
    func_02050758(arg0 + 0x2DC);
    func_02050758(arg0 + 0x258);
    func_02050758(arg0 + 0x1D0);
    func_0205174c(arg0 + 0x170);
    func_0205174c(arg0 + 0x110);
    func_020a9d44(arg0 + 0x90);
    func_020a9d44(arg0 + 0x14);
    func_020a0774(arg0);
    func_020997f8(arg0);
    return arg0;
}
