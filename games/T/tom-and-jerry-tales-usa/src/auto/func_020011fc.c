#include "m2c.h"
extern s32 func_0203b138(void);
extern s32 func_0203f2f8(void);
extern void func_02009e4c(void);
extern void func_0202ff18(void);
extern s32 data_0206e66c;
extern u8 data_02088404;
extern u16 data_02088414;
extern s32 data_02088428;
extern s32 SDK_AUTOLOAD_DTCM_START[];
void func_020011fc(void) {
    if (func_0203b138() != 0 && func_0203f2f8() == 4) {
        func_02009e4c();
    }
    if (data_02088404 != 0) {
        func_0202ff18();
    }
    data_0206e66c += 1;
    data_02088414 = (data_02088414 == 0) ? 1 : 0;
    data_02088428 += 1;
    *(s32 *) ((u8 *) SDK_AUTOLOAD_DTCM_START + 0x3ff8) |= 1;
}
