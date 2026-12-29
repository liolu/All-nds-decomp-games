/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x2b];
    u8 unk_bf;
} Obj;

M2C_UNK func_020306d0(M2C_UNK);                     /* extern */
M2C_UNK func_02090b70(s32, M2C_UNK);                /* extern */
s32 func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020b3a24(M2C_UNK *, u8);               /* extern */
extern s32 data_0213733c;

void func_020307fc(void) {
    if (func_0209109c(0, 0x200, 7) != 0) {
        func_020b3a24((s32 *) data_0213db04, ((Obj *) data_027e000c)->unk_bf);
        ((Obj *) data_027e000c)->unk_92 = 7;
        ((Obj *) data_027e000c)->unk_93 = 0;
    }
    func_02090b70(data_0213733c, 0);
    func_020306d0(6);
}
