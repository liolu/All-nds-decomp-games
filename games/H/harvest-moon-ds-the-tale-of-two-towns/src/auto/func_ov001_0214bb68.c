/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_02091588();               /* extern */
M2C_UNK func_ov001_02099518();                      /* extern */
M2C_UNK func_ov001_02099638();                      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_02099850();               /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
M2C_UNK func_ov001_020a0e50();               /* extern */
M2C_UNK func_ov001_020df08c();                      /* extern */
M2C_UNK func_ov001_021307b8();                      /* extern */
M2C_UNK func_ov001_0214bdf8();                      /* extern */
M2C_UNK func_ov001_0214be44();                      /* extern */
M2C_UNK func_ov001_0214be48();                      /* extern */
extern M2C_UNK data_ov001_0216e5e0;

void func_ov001_0214bb68(void) {
    func_ov001_02099638();
    func_ov001_02099518();
    func_0200b514(0, 2);
    func_ov001_021307b8();
    func_ov001_02099840(0);
    func_ov001_02099850(2);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) (M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3);
    M2C_FIELD((void *) 0x04001008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 4) & ~3) | 1);
    M2C_FIELD((void *) 0x04001008, u16 *, 6) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 6) & ~3) | 3);
    func_0200afcc(0, 1);
    func_0200afcc(1, 1);
    func_0200afcc(2, 1);
    func_0200afcc(3, 1);
    func_ov001_0209a1b0(0, &data_ov001_0216e5e0, 0x20, 0x18);
    func_ov001_0214be48();
    func_ov001_0214bdf8();
    func_ov001_0214be44();
    *(s32 *) 0x04001000 &= ~0xE000;
    func_ov001_02091588(0xC);
    func_ov001_020a0e50(0xF);
    func_ov001_020df08c();
}
