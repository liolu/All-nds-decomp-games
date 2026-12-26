/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9f34();                      /* extern */
M2C_UNK func_ov123_020aa254(M2C_UNK *, M2C_UNK *);  /* extern */
M2C_UNK func_ov123_020ae024(s32 *, s32 *);          /* extern */
M2C_UNK func_ov123_020ae04c(M2C_UNK, s32);          /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c573c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020c6070(void **);               /* extern */
M2C_UNK func_ov123_020c6a54(s32);                   /* extern */
extern M2C_UNK GX_LoadOBJPltt;
extern M2C_UNK data_ov123_020d96f4;
extern void *data_ov123_020dfb18;
extern M2C_UNK func_ov123_020b46b8;
extern M2C_UNK func_ov123_020b8e2c;
extern M2C_UNK func_ov123_020bca5c;

void func_ov123_020b4c68(void) {
    s32 sp0;
    s32 sp4;

    func_ov123_020a9f34();
    func_ov123_020c6a54(M2C_FIELD(data_ov123_020dfb18, s32 *, 4));
    func_ov123_020c573c(0);
    func_ov123_020aa254(&data_ov123_020d96f4, &GX_LoadOBJPltt);
    func_ov123_020c5f78(1, 1);
    func_ov123_020c5f78(0, 0x15);
    func_ov123_020ae024(&sp0, &sp4);
    if (sp4 == 0) {
        func_ov123_020ae088(2, 1);
        func_ov123_020ae04c(0, sp0);
        func_ov123_020ae09c(&func_ov123_020b8e2c);
    } else if (M2C_FIELD(data_ov123_020dfb18, u8 *, 0x2A) == 0) {
        func_ov123_020ae088(0, 1);
        func_ov123_020ae04c(1, 0);
        func_ov123_020ae09c(&func_ov123_020b46b8);
    } else {
        func_ov123_020ae088(0, 0);
        func_ov123_020ae04c(0, 1);
        func_ov123_020ae09c(&func_ov123_020bca5c);
    }
    func_ov123_020c6070(&data_ov123_020dfb18);
}
