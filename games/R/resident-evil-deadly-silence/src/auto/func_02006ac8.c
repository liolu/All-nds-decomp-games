/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3eaa];
    u8 unk_3eaa;
} Obj;

s32 func_0210a934();                                /* extern */
s32 func_0210a978(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK func_0200731c;

s32 func_02006ac8(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0_2 = arg0;
    switch (var_r0_2) {                             /* irregular */
        case 0:
            var_r0_2 = func_0210a934();
            if (var_r0_2 == 0) {
                ((Obj *) data_02137298)->unk_3eaa = (u8) (((Obj *) data_02137298)->unk_3eaa & ~1);
            } else {
                ((Obj *) data_02137298)->unk_3eaa = (u8) (((Obj *) data_02137298)->unk_3eaa | 1);
            }
            break;
        case 1:
            var_r0_2 = func_0210a978(&func_0200731c, 0);
            break;
    }
    if (var_r0_2 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
