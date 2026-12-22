/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02058bf0(); /* extern */
s32 func_020591cc();       /* extern */
M2C_UNK func_0206e6e0();                /* extern */
s32 func_0206e8a4();                             /* extern */
void *func_0206ef18();                      /* extern */
M2C_UNK func_02080dec(); /* extern */
void *func_0208ede0();                      /* extern */
M2C_UNK func_ov000_021ea460();           /* extern */
extern M2C_UNK data_020e8738;

void func_0207d740(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    func_02080dec(arg0, &data_020e8738, 3, 0, 0x42100000);
    temp_r0 = func_0208ede0(M2C_FIELD(arg0, void **, 4) + 0xD8, M2C_FIELD(arg0, s32 *, 0x118));
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x124) = 2;
    func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x44);
    temp_r0_2 = func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 0x84));
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0x3DCCCCCD;
    }
    if ((M2C_FIELD(temp_r0, s32 *, 0x24) == 0x2B) &&
        (func_020591cc(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg0, s32 *, 0x1C), 8) != 0)) {
        func_02058bf0(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg0, s32 *, 0x1C), 0x10, -1, -1);
    }
    if (func_0206e8a4(M2C_FIELD(arg0, s32 *, 0)) == 0) {
        return;
    }
    func_ov000_021ea460(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x198), temp_r0);
}
