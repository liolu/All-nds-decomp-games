/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
    u8 unk_44[0x18];
    u16 unk_5c;
    u8 unk_5e[0x2];
    u16 unk_60;
} Obj;

M2C_UNK func_020d7194(M2C_UNK);
void func_020d880c(M2C_UNK);
void func_02105528(void);

extern M2C_UNK (*data_0213ad20)(M2C_UNK *, u16);

s32 func_020d7278(void) {
    if (((Obj *) &data_02141cc0)->unk_40 != 7) {
        func_02105528();
    }
    func_020d880c(1);
    ((Obj *) &data_02141cc0)->unk_5c = (u16) func_020d7194((s32) ((Obj *) &data_02141cc0)->unk_60);
    if (data_0213ad20 != NULL) {
        data_0213ad20(&data_02126d58, ((Obj *) &data_02141cc0)->unk_5c);
    }
    return (s32) ((Obj *) &data_02141cc0)->unk_5c;
}
