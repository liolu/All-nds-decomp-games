#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_020253d0();                      /* extern */
M2C_UNK func_020649c4();                      /* extern */
M2C_UNK func_02088ef4();                      /* extern */
M2C_UNK func_0208b0f0();                      /* extern */
M2C_UNK func_020dbb00(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_ov012_021fcb40;

void *func_ov012_021fccc0(void *arg0) {
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0xAFC), 0x10, 8, &func_ov012_021fcb40);
    M2C_FIELD(arg0, s32 *, 0xAFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB00) = 0;
    M2C_FIELD(arg0, s32 *, 0xB04) = 0;
    func_020dbb5c(M2C_FIELD(arg0, s32 *, 0xAF0), 0x10, 8, &func_ov012_021fcb40);
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF8) = 0;
    func_02088ef4(arg0 + 0x988);
    func_020dbb00(arg0 + 0x940, 2, 0x20, func_0208b0f0);
    func_0208b0f0(arg0 + 0x920);
    func_020dbb00(arg0 + 0x8C0, 3, 0x20, func_0208b0f0);
    func_0208b0f0(arg0 + 0x8A0);
    func_020253d0(arg0 + 0xC);
    func_020649c4(arg0);
    func_02004f30(arg0);
    return arg0;
}
