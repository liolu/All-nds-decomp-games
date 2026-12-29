/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

M2C_UNK func_020d6c34();                            /* extern */
M2C_UNK func_020d87f0(u16);                         /* extern */
extern M2C_UNK (*data_0213ad20)(M2C_UNK *);

void func_020d6acc(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        if (data_0213ad20 != NULL) {
            data_0213ad20(&data_02126cb4);
        }
        func_020d87f0(arg0->unk_02);
        func_020d6c34();
    }
}
