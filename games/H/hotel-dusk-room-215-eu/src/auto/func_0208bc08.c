#include "m2c.h"

void func_02005348();
void func_020d23c0();
void func_0208bca4();
extern M2C_UNK data_020fc118;
extern M2C_UNK data_020fc184;
extern M2C_UNK data_020fc18c;
extern M2C_UNK data_02100d58;

void func_0208bc08(void *arg0, u16 arg1) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, u16 *, 0x48) == arg1) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x48) = arg1;
    func_02005348(&data_02100d58, 2);
    func_020d23c0(sp0, &data_020fc184, &data_020fc18c,
                  *((M2C_UNK *) ((s8 *) &data_020fc118 + (M2C_FIELD(arg0, u16 *, 0x48) * 4))));
    func_0208bca4(arg0, sp0);
    func_02005348(&data_02100d58, 9);
}
