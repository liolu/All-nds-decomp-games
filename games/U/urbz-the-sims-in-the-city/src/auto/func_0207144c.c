/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207ed78();               /* extern */

void func_0207144c(void *arg0) {
    u8 sp0;

    func_0207ed78(&sp0, 1);
    M2C_FIELD(arg0, s8 *, 0) = (s8) ((s32) (sp0 & 0x80) >> 7);
    M2C_FIELD(arg0, s8 *, 2) = (s8) ((s32) (sp0 & 0x60) >> 5);
    M2C_FIELD(arg0, s8 *, 5) = (s8) (sp0 & 0x1F);
    func_0207ed78(&sp0, 1);
    M2C_FIELD(arg0, s8 *, 1) = (s8) ((s32) (sp0 & 0xE0) >> 5);
    M2C_FIELD(arg0, s8 *, 6) = (s8) (sp0 & 0x1F);
    func_0207ed78(&sp0, 1);
    M2C_FIELD(arg0, s8 *, 3) = (s8) ((s32) (sp0 & 0xF0) >> 4);
    M2C_FIELD(arg0, s8 *, 9) = (s8) (sp0 & 0xF);
    func_0207ed78(&sp0, 1);
    M2C_FIELD(arg0, s8 *, 4) = (s8) ((s32) (sp0 & 0xE0) >> 5);
    M2C_FIELD(arg0, s8 *, 7) = (s8) (sp0 & 0x1F);
    func_0207ed78(&sp0, 1);
    M2C_FIELD(arg0, s8 *, 8) = (s8) (sp0 & 0x1F);
}
