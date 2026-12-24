/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[56];
} Copy224;

void func_0202e404();
M2C_UNK func_0202e4c4();                /* extern */
extern M2C_UNK data_020815a4;
extern M2C_UNK data_020af340;
extern M2C_UNK data_020af364;
extern M2C_UNK data_020af388;

void func_02027bac(s32 arg0) {
    s32 sp4[56];

    *(Copy224 *) sp4 = *(Copy224 *) &data_020815a4;
    func_0202e4c4((arg0 * 0x1C) + (s32) sp4, 0);
    if (arg0 == 7) {
        func_0202e404(0, 2, 4, 8, &data_020af340);
        return;
    } else if (arg0 == 4) {
        func_0202e404(0, 1, 1, 8, &data_020af364);
        return;
    } else if (arg0 == 5) {
        func_0202e404(0, 1, 1, 8, &data_020af388);
        return;
    }
}
