/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK func_020405f4;
extern M2C_UNK func_02040618;
extern M2C_UNK func_0204063c;
extern M2C_UNK func_02040650;
extern M2C_UNK func_02040674;
extern M2C_UNK func_02040698;
extern M2C_UNK func_020406ac;
extern M2C_UNK func_020406d0;
extern M2C_UNK func_020406f4;
extern M2C_UNK func_02040708;
extern M2C_UNK func_0204072c;
extern M2C_UNK func_02040750;

void func_02040570(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    if (arg2 != 0) {
        switch (arg1) {                             /* switch 1; irregular */
            case 4:                                     /* switch 1 */
                M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_020405f4;
                M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &func_02040618;
                M2C_FIELD(arg0, M2C_UNK **, 0x40) = &func_0204063c;
                return;
            case 8:                                     /* switch 1 */
                M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_02040650;
                M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &func_02040674;
                M2C_FIELD(arg0, M2C_UNK **, 0x40) = &func_02040698;
                return;
        }
    } else {
        switch (arg1) {                             /* switch 2; irregular */
            case 4:                                     /* switch 2 */
                M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_020406ac;
                M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &func_020406d0;
                M2C_FIELD(arg0, M2C_UNK **, 0x40) = &func_020406f4;
                return;
            case 8:                                     /* switch 2 */
                M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_02040708;
                M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &func_0204072c;
                M2C_FIELD(arg0, M2C_UNK **, 0x40) = &func_02040750;
                return;
        }
    }
}
