/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK *func_02020d9c();                /* extern */
M2C_UNK func_02020de4();                 /* extern */
M2C_UNK func_02020e38();                 /* extern */
M2C_UNK func_02021074();            /* extern */
M2C_UNK func_0202121c();                 /* extern */
M2C_UNK func_02021614();                      /* extern */
M2C_UNK func_02053704();      /* extern */
extern M2C_UNK data_020a90e0;
extern M2C_UNK data_020b34a0;
extern M2C_UNK data_020c1bf0;

void func_02021178(void *arg0) {
    M2C_FIELD(&data_020c1bf0, s32 *, 4) = 0;
    func_02053704(arg0 + 0x55C, *M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x640), void **, 0xC), M2C_UNK ***, 8), 0x12);
    func_02053704(arg0 + 0x5A8, &data_020b34a0, 0x12);
    func_02020e38(arg0, M2C_FIELD(&data_020c1bf0, s32 *, 8));
    func_02020de4(arg0, *((M2C_UNK *) ((s8 *) &data_020a90e0 + (M2C_FIELD(&data_020c1bf0, s32 *, 8) * 4))));
    func_02053704(arg0 + 0x5F4,
                  func_02020d9c(arg0, *((M2C_UNK *) ((s8 *) &data_020a90e0 + (M2C_FIELD(&data_020c1bf0, s32 *, 8) * 4)))),
                  0x12);
    func_02021074(arg0, 6, 1);
    if (M2C_FIELD(arg0, s32 *, 0x664) != 6) {
        func_0202121c(arg0, 6);
        M2C_FIELD(arg0, s32 *, 0x664) = 6;
    }
    func_02021614(arg0);
}
