/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfd6];
    u8 unk_fd6;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    u8 unk_92[0xea];
    s32 unk_17c;
} Obj;

M2C_UNK func_0204f154();                            /* extern */
M2C_UNK func_02050404(void *);                      /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_0204fb80(Obj *arg0) {
    func_0204f154();
    func_02050404(arg0);
    if ((s32) arg0->unk_17c >= 0x2134) {
        arg0->unk_91 = 0;
        arg0->unk_0a = 1;
    }
    func_02075738(1, 0x80);
    if (((Unk1 *) &data_02143cc0)->unk_fd6 == 0x14) {
        func_02075738(1, 0x80);
    }
}
