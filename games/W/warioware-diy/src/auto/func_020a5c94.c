#include "m2c.h"

M2C_UNK func_02097058();                            /* extern */
M2C_UNK func_02097164();          /* extern */
s32 func_020971b0();                /* extern */
M2C_UNK func_020a597c();                            /* extern */
M2C_UNK func_020a5c4c();                     /* extern */
M2C_UNK func_020a5d48();                            /* extern */
M2C_UNK func_020a5fec();                   /* extern */
extern M2C_UNK data_021dd680;
extern M2C_UNK data_021dd760;
extern M2C_UNK func_020a5f3c;
extern M2C_UNK func_020a5f68;
extern M2C_UNK func_020a5fd8;

void func_020a5c94(void) {
    if (M2C_FIELD(&data_021dd680, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_021dd680, s32 *, 8) = 1;
    func_020a597c();
    M2C_FIELD(&data_021dd680, s32 *, 0xC) = 0;
    func_02097058();
    do {

    } while (func_020971b0(0xD, 1) == 0);
    func_02097164(0xD, &func_020a5f3c);
    func_020a5d48();
    func_02097164(0xD, NULL);
    func_02097164(0xD, &func_020a5f68);
    M2C_FIELD(&data_021dd680, s32 *, 0x18) = 0;
    func_020a5fec(&data_021dd760);
    func_02097164(0x11, &func_020a5fd8);
    func_020a5c4c(0);
}
