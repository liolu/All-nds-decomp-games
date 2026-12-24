/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0206edf4();                            /* extern */
M2C_UNK func_0206ee98();                            /* extern */
M2C_UNK func_0206ef3c(M2C_UNK);                     /* extern */
M2C_UNK func_0206f080();                            /* extern */
M2C_UNK func_0206f1b4(M2C_UNK);                     /* extern */
M2C_UNK func_0206f2f0();                            /* extern */
M2C_UNK func_020a4cc0(M2C_UNK);                     /* extern */
M2C_UNK func_020a550c(M2C_UNK);                     /* extern */
M2C_UNK func_020a5598(M2C_UNK);                     /* extern */
M2C_UNK func_020a5614(M2C_UNK);                     /* extern */

void func_0206ffb0(void) {
    func_020a5614(4);
    func_020a550c(0x80);
    func_020a5598(0x100);
    func_020a4cc0(0);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1700;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & 0x43) | 4;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x288;
    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & 0x43) | 0x418;
    *(s32 *) 0x04001000 &= 0xFFCFFFEF;
    *(u16 *) 0x04001008 &= ~3;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 1;
    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & ~3) | 2;
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | 3;
    func_0206f2f0();
    func_0206f1b4(0);
    func_0206f080();
    func_0206ef3c(0);
    func_0206ee98();
    func_0206edf4();
    *(s32 *) 0x04001010 = 0;
    *(s32 *) 0x04001014 = 0x1FE;
    *(s32 *) 0x04001018 = 0;
    *(s32 *) 0x0400101C = 0;
}
