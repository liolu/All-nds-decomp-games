/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    s8 unk_01;
} Unk2;

typedef struct {
    s8 unk_00;
    s8 unk_01;
    s8 unk_02;
} Unk1;

typedef struct {
    s8 unk_00;
    s8 unk_01;
} Obj;

M2C_UNK func_021126b0(void *, void *);              /* extern */
M2C_UNK func_02112754(void *, M2C_UNK *);           /* extern */

void func_020e531c(Unk1 *arg0, Obj *arg1) {
    s8 temp_r1;

    if (arg1 == NULL) {
        func_02112754(arg0, &data_02152ab0);
    } else {
        temp_r1 = arg1->unk_00;
        if (temp_r1 == 0) {
            func_02112754(arg0, &data_02152ab0);
        } else if (temp_r1 == 0x5C) {
            arg0->unk_00 = (s8) ((Unk2 *) &data_02152ab0)->unk_00;
            arg0->unk_01 = (s8) ((Unk2 *) &data_02152ab0)->unk_01;
            arg0->unk_02 = 0;
        } else if (arg1->unk_01 == 0x3A) {
            arg0->unk_00 = 0;
        } else {
            func_02112754(arg0, &data_02152ab0);
        }
    }
    if (arg1 == NULL) {
        return;
    }
    func_021126b0(arg0, arg1);
}
