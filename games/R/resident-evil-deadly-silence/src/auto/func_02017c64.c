/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7a0];
    s8 unk_7a0;
} Obj;

void func_020769b0(M2C_UNK);
void func_02076bb4(M2C_UNK);
void func_021061d8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02017c64(s32 arg0) {
    func_02076bb4(arg0 + 0xAC);
    func_020769b0(arg0 + 0xAD);
    func_021061d8(arg0, 0, 0xBC);
    ((Obj *) &data_0214bcc0)->unk_7a0 = (s8) (((Obj *) &data_0214bcc0)->unk_7a0 + 1);
}
