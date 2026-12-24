/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a75c0();               /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov021_02231c10;
extern M2C_UNK data_ov021_02231fa8;

void func_ov021_02223810(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];

    if (M2C_FIELD(arg0, u8 *, 0xCC) != 0) {
        func_020a719c(arg0 + 0x8C, 0);
    }
    func_020a71f4(arg0 + 0x8C, 0);
    func_020a7004(arg0 + 0x8C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov021_02231fa8));
    func_020a75c0(arg0 + 0x8C, sp20);
    func_01ff80e0((*(s32 *) sp20), sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov021_02231c10));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x9C), sp18);
    func_01ff80e0((*(s32 *) sp18), sp18);
}
