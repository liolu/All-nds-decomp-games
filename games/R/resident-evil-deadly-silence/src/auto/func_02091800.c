/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

typedef struct {
    s32 w[3];
} Copy12;

void func_021013f8();
M2C_UNK func_02100f64(); /* extern */

void func_02091800(void) {
    *(Copy12 *) &data_021545e4 = *(Copy12 *) &data_02143ce8;
    *(Copy12 *) &data_021545f0 = *(Copy12 *) &data_02143d00;
    *(Copy12 *) &data_021545fc = *(Copy12 *) &data_02143cf4;
    func_02100f64(&data_02143ce8, &data_02143d00, &data_02143cf4, 0, &data_021543f0);
    ((Obj *) &data_021543a4)->unk_fc = (s32) (((Obj *) &data_021543a4)->unk_fc & ~0xE8);
    func_021013f8(((Unk1 *) &data_02143cc0)->unk_14, ((Unk1 *) &data_02143cc0)->unk_18, ((Unk1 *) &data_02143cc0)->unk_1c,
                  ((Unk1 *) &data_02143cc0)->unk_20, ((Unk1 *) &data_02143cc0)->unk_24, 0x1000, 0, &data_021543ac);
    ((Obj *) &data_021543a4)->unk_fc = (s32) (((Obj *) &data_021543a4)->unk_fc & ~0x50);
    func_021013f8(((Unk1 *) &data_02143cc0)->unk_14, ((Unk1 *) &data_02143cc0)->unk_18, ((Unk1 *) &data_02143cc0)->unk_1c,
                  ((Unk1 *) &data_02143cc0)->unk_20, ((Unk1 *) &data_02143cc0)->unk_24, 0x1000, 1, 0);
    func_02100f64(&data_02143ce8, &data_02143d00, &data_02143cf4, 1, NULL);
}
