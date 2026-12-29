/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x13];
    u8 unk_13;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Obj;

M2C_UNK func_020796fc(s32);                         /* extern */
M2C_UNK func_020b37ac(void *);                      /* extern */
M2C_UNK func_020b502c();                            /* extern */

s32 func_020a23b8(Obj *arg0) {
    func_020b502c();
    func_020b37ac(arg0->unk_08);
    func_020796fc(M2C_FIELD(arg0->unk_08, u8 *, 8) - 0x4E);
    ((Unk1 *) &data_0213ad98)->unk_13 = (u8) M2C_FIELD(arg0->unk_08, u8 *, 8);
    return 0;
}
