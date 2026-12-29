/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0200ff6c(void *, M2C_UNK *, M2C_UNK);  /* extern */

void func_02010068(Unk1 *arg0) {
    ((Obj *) &data_027e003c)->unk_00 = (s32) arg0->unk_00;
    ((Obj *) &data_027e003c)->unk_04 = (s32) arg0->unk_04;
    func_0200ff6c(arg0, &data_027e003c, 0);
    func_0200ff6c(arg0, &data_027e003c, 1);
}
