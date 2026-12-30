#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_020254b0();                      /* extern */
M2C_UNK func_02064e78();                      /* extern */
M2C_UNK func_02089344();                      /* extern */
M2C_UNK func_0208b1bc();                      /* extern */
M2C_UNK func_020dbdec(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_ov012_021fcbc0;

void *func_ov012_021fcd40(void *arg0) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0xAFC), 0x10, 8, &func_ov012_021fcbc0);
    M2C_FIELD(arg0, s32 *, 0xAFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB00) = 0;
    M2C_FIELD(arg0, s32 *, 0xB04) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0xAF0), 0x10, 8, &func_ov012_021fcbc0);
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF8) = 0;
    func_02089344(arg0 + 0x988);
    func_020dbdec(arg0 + 0x940, 2, 0x20, func_0208b1bc);
    func_0208b1bc(arg0 + 0x920);
    func_020dbdec(arg0 + 0x8C0, 3, 0x20, func_0208b1bc);
    func_0208b1bc(arg0 + 0x8A0);
    func_020254b0(arg0 + 0xC);
    func_02064e78(arg0);
    func_02004f18(arg0);
    return arg0;
}
