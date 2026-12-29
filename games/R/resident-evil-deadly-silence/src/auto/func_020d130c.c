/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

M2C_UNK func_020d0cbc();

void func_020d130c(void) {
    u8 *p;

    p = ((Obj *) &data_0213b890)->unk_4c;
    switch (p[0x42]) {
        case 0:
            p[0x40] = 0;
            func_020d0cbc();
            p       = ((Obj *) &data_0213b890)->unk_4c;
            p[0x42] = 1;
            break;
        case 1:
            break;
    }
}
