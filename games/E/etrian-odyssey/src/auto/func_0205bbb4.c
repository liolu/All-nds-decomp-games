#include "m2c.h"

M2C_UNK func_02011e30(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02011f48(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_0205ba94(M2C_UNK, s32, M2C_UNK);       /* extern */
extern M2C_UNK data_020d9044;
extern M2C_UNK data_020d9238;
extern M2C_UNK data_020d9244;
extern M2C_UNK data_020d924c;
extern M2C_UNK data_020d9254;
extern M2C_UNK data_020d925c;
extern M2C_UNK data_020d9260;

void func_0205bbb4(s32 arg0, M2C_UNK arg1, s32 arg2) {
    func_02011e30(arg1, &data_020d9238);
    if (arg0 == 0) {
        func_02011f48(arg1, &data_020d9244);
        func_0205ba94(arg1, arg2, 3);
    } else if ((u32) (arg0 - 1) <= 4U) {
        func_02011f48(arg1, &data_020d924c);
        func_0205ba94(arg1, arg2, 3);
    } else if (arg0 == 6) {
        func_02011f48(arg1, &data_020d9254);
        func_0205ba94(arg1, arg2 + 1, 2);
        func_02011f48(arg1, &data_020d925c);
    } else if (arg0 == 7) {
        func_02011f48(arg1, *((M2C_UNK *) ((s8 *) &data_020d9044 + (arg2 * 4))));
    }
    func_02011f48(arg1, &data_020d9260);
}
