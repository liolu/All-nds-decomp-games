/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
M2C_UNK func_ov123_02079f88(void **, void *, s32);  /* extern */
M2C_UNK func_ov123_02079fc0(void **, void *, M2C_UNK *); /* extern */
s32 func_ov123_0207f410(void *);                    /* extern */
M2C_UNK func_ov123_0207f4b0(void **, M2C_UNK *, s32); /* extern */
M2C_UNK func_ov123_0207f5c4(void **, void *);       /* extern */
s32 func_ov123_0207f60c(void **, M2C_UNK, void **); /* extern */
M2C_UNK func_ov123_02081f10(void **, M2C_UNK *);    /* extern */
M2C_UNK func_ov123_02095490(s32 *);                 /* extern */
extern M2C_UNK data_ov123_020d57f8;
extern M2C_UNK data_ov123_020d580c;
extern M2C_UNK data_ov123_020d5818;
extern M2C_UNK data_ov123_020d5824;
extern M2C_UNK data_ov123_020d5834;
extern M2C_UNK data_ov123_020d583c;
extern M2C_UNK data_ov123_020d5848;
extern M2C_UNK data_ov123_020d5854;
extern M2C_UNK func_ov123_02078984;

s32 func_ov123_020787d4(void **arg0, M2C_UNK arg1) {
    void *sp0;
    s32 *temp_r0;
    void *temp_r5;
    s32 temp_r4;

    temp_r5 = *arg0;
    if (func_ov123_0207f60c(arg0, arg1, &sp0) == 0) {
        func_ov123_02081f10(arg0, &data_ov123_020d57f8);
        return 2;
    }
    func_ov123_02079fc0(arg0, temp_r5 + 0x1F4, &data_ov123_020d580c);
    func_ov123_02079fc0(arg0, temp_r5 + 0x1F4, &data_ov123_020d5818);
    func_ov123_02079f88(arg0, temp_r5 + 0x1F4, M2C_FIELD(temp_r5, s32 *, 0x198));
    func_ov123_02079fc0(arg0, temp_r5 + 0x1F4, &data_ov123_020d5824);
    func_ov123_02079f88(arg0, temp_r5 + 0x1F4, M2C_FIELD(sp0, s32 *, 0));
    func_ov123_02079fc0(arg0, temp_r5 + 0x1F4, &data_ov123_020d5834);
    temp_r0 = M2C_FIELD(sp0, s32 **, 8);
    if (temp_r0 != NULL) {
        temp_r4 = *temp_r0;
        if (temp_r4 < 0) {
            func_02023580(&data_ov123_020d583c, &data_ov123_020d5848, 0, 0x1FD);
        }
        func_ov123_02095490(M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 **, 8));
        M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 *, 8) = 0;
        func_ov123_02095490(M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 **, 0xC));
        M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 *, 0xC) = 0;
        func_ov123_02095490(M2C_FIELD(sp0, s32 **, 8));
        M2C_FIELD(sp0, s32 **, 8) = NULL;
        if (func_ov123_0207f410(sp0) != 0) {
            func_ov123_0207f5c4(arg0, sp0);
        }
        M2C_FIELD(temp_r5, s32 *, 0x430) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x430) - 1);
        if ((s32) M2C_FIELD(temp_r5, s32 *, 0x430) < 0) {
            func_02023580(&data_ov123_020d5854, &data_ov123_020d5848, 0, 0x204);
        }
        func_ov123_0207f4b0(arg0, &func_ov123_02078984, temp_r4);
    }
    return 0;
}
