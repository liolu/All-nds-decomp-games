/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201743c();                            /* extern */
M2C_UNK func_0206fea0();                            /* extern */
M2C_UNK func_020701fc();                            /* extern */
s32 func_02071038();                             /* extern */
extern void *data_02144ce8;
extern void *data_02144cec;
extern s32 data_027c0004;
extern M2C_UNK data_027c009c;

void func_02071090(void) {
    func_020701fc();
    if (func_02071038(*((M2C_UNK *) ((s8 *) &data_027c009c + (data_027c0004 * 0x8C))) & ~0x80) == 0) {
        func_0206fea0();
        func_0201743c();
    }
    M2C_FIELD(data_02144ce8, s32 *, 0)    = (s32) M2C_FIELD(data_02144cec, s32 *, 0);
    M2C_FIELD(data_02144ce8, s32 *, 4)    = (s32) M2C_FIELD(data_02144cec, s32 *, 4);
    M2C_FIELD(data_02144ce8, s32 *, 8)    = (s32) M2C_FIELD(data_02144cec, s32 *, 8);
    M2C_FIELD(data_02144ce8, s32 *, 0xC)  = (s32) M2C_FIELD(data_02144cec, s32 *, 0xC);
    M2C_FIELD(data_02144ce8, u16 *, 0x10) = (u16) M2C_FIELD(data_02144cec, u16 *, 0x10);
}
