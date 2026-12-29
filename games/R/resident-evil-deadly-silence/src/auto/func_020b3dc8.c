/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xde];
    u16 unk_de;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern u8 *data_0213daa8;
extern u8 data_02144bc0[];
u8 *func_02053e90(u8);

s32 func_020b3dc8(void) {
    u8 *p;
    u8 kind;
    u16 val;

    p             = data_0213daa8;
    kind          = p[1];
    val           = ((Obj *) p)->unk_02;
    data_0213daa8 = p + 4;
    if (kind == 0) {
        ((Unk1 *) data_02144bc0)->unk_de = val;
    } else {
        *(u16 *) (func_02053e90(kind - 1) + 0x9a) = val;
    }
    return 1;
}
