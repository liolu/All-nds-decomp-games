/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Obj;

M2C_UNK func_020b5698();                         /* extern */

u8 func_02059410(Obj *arg0) {
    u8 temp_r4;
    Unk1 *temp_r1;

    temp_r1 = (Unk1 *) (arg0->unk_08);
    temp_r4 = temp_r1->unk_01;
    func_020b5698((u8 *) temp_r1 + 2);
    return temp_r4;
}
