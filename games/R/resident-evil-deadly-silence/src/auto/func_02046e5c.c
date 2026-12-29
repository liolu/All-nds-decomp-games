/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x86];
    s8 unk_90;
    u8 unk_91;
    u8 unk_92;
    s8 unk_93;
} Obj;

void func_02046e5c(void) {
    void (**tbl)(void);

    if (((Obj *) data_027e000c)->unk_91 == 0) {
        ((Obj *) data_027e000c)->unk_90 = 3;
        ((Obj *) data_027e000c)->unk_91 = 1U;
        ((Obj *) data_027e000c)->unk_92 = 0U;
        ((Obj *) data_027e000c)->unk_93 = 0;
        if ((((Unk1 *) &data_0213ad48)->unk_04 == 0) && (((Obj *) data_027e000c)->unk_09 == 0x10)) {
            ((Obj *) data_027e000c)->unk_92 = 1U;
        }
    }
    tbl = (void (**)(void)) &data_0211cbd0;
    tbl[((Obj *) data_027e000c)->unk_92]();
}
