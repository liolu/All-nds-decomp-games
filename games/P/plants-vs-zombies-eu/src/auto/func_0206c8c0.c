/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02052a74();                         /* extern */
M2C_UNK func_0206c024();                      /* extern */
M2C_UNK func_0206c160();                      /* extern */
M2C_UNK func_0206c480();                      /* extern */
M2C_UNK func_0206d0e4();                      /* extern */
M2C_UNK func_020959c0();                         /* extern */
M2C_UNK func_020cb300();                            /* extern */
extern void *data_02109edc;

void func_0206c8c0(void *arg0) {
    M2C_FIELD(data_02109edc, s8 *, 0x5A8) = 1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5FC), s32 *, 0x5AE8) == 0x23) {
        func_020cb300();
        M2C_FIELD(arg0, s8 *, 0x720) = 0;
    }
    func_020959c0(M2C_FIELD(arg0, s32 *, 0x698));
    func_02052a74(M2C_FIELD(arg0, s32 *, 0x614));
    func_0206c160(arg0);
    func_0206d0e4(arg0);
    func_0206c024(arg0);
    func_0206c480(arg0);
}
