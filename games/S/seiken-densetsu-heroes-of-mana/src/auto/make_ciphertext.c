/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK MI_CpuFill8(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK add1_be8(void *);                /* extern */
M2C_UNK CPSi_md5_result(void *, M2C_UNK *);     /* extern */
M2C_UNK CPSi_md5_calc(void *, M2C_UNK *, s32); /* extern */
M2C_UNK CPSi_md5_init(void *);                /* extern */
M2C_UNK CPSi_sha1_result(void *, M2C_UNK *);     /* extern */
M2C_UNK CPSi_sha1_calc(void *, M2C_UNK *, s32); /* extern */
M2C_UNK CPSi_sha1_init(void *);                /* extern */
M2C_UNK CPSi_rc4_crypt(void *, void *, s32);   /* extern */

s32 make_ciphertext(void *arg0, M2C_UNK *arg1) {
    u8 sp0[44];
    M2C_UNK *temp_r8;
    s32 var_r4;
    u16 temp_r0;
    void *temp_r7;
    void *temp_r7_2;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x32);
    var_r4  = (M2C_FIELD(arg1, u8 *, 3) << 8) + M2C_FIELD(arg1, u8 *, 4);
    temp_r8 = ((void *) ((u8 *) arg1 + 5)) + var_r4;
    switch (temp_r0) {                              /* irregular */
        case 4:
            temp_r7 = ((void *) ((u8 *) arg0 + 0x3FC));
            CPSi_md5_init(temp_r7);
            CPSi_md5_calc(temp_r7, M2C_FIELD(arg0, M2C_UNK **, 0xBC), 0x10);
            MI_CpuFill8((void *) sp0, 0x36, 0x30);
            CPSi_md5_calc(temp_r7, (void *) sp0, 0x30);
            CPSi_md5_calc(temp_r7, ((void *) ((u8 *) arg0 + 0x1CC)), 8);
            CPSi_md5_calc(temp_r7, arg1, 1);
            CPSi_md5_calc(temp_r7, ((void *) ((u8 *) arg1 + 3)), var_r4 + 2);
            CPSi_md5_result(temp_r7, temp_r8);
            CPSi_md5_init(temp_r7);
            CPSi_md5_calc(temp_r7, M2C_FIELD(arg0, M2C_UNK **, 0xBC), 0x10);
            MI_CpuFill8((void *) sp0, 0x5C, 0x30);
            CPSi_md5_calc(temp_r7, (void *) sp0, 0x30);
            CPSi_md5_calc(temp_r7, temp_r8, 0x10);
            CPSi_md5_result(temp_r7, temp_r8);
            var_r4 += 0x10;
            break;
        case 5:
            temp_r7_2 = ((void *) ((u8 *) arg0 + 0x348));
            CPSi_sha1_init(temp_r7_2);
            CPSi_sha1_calc(temp_r7_2, M2C_FIELD(arg0, M2C_UNK **, 0xBC), 0x14);
            MI_CpuFill8((void *) sp0, 0x36, 0x28);
            CPSi_sha1_calc(temp_r7_2, (void *) sp0, 0x28);
            CPSi_sha1_calc(temp_r7_2, ((void *) ((u8 *) arg0 + 0x1CC)), 8);
            CPSi_sha1_calc(temp_r7_2, arg1, 1);
            CPSi_sha1_calc(temp_r7_2, ((void *) ((u8 *) arg1 + 3)), var_r4 + 2);
            CPSi_sha1_result(temp_r7_2, temp_r8);
            CPSi_sha1_init(temp_r7_2);
            CPSi_sha1_calc(temp_r7_2, M2C_FIELD(arg0, M2C_UNK **, 0xBC), 0x14);
            MI_CpuFill8((void *) sp0, 0x5C, 0x28);
            CPSi_sha1_calc(temp_r7_2, (void *) sp0, 0x28);
            CPSi_sha1_calc(temp_r7_2, temp_r8, 0x14);
            CPSi_sha1_result(temp_r7_2, temp_r8);
            var_r4 += 0x14;
            break;
    }
    M2C_FIELD(arg1, u8 *, 3) = (u8) (var_r4 >> 8);
    M2C_FIELD(arg1, u8 *, 4) = (u8) var_r4;
    CPSi_rc4_crypt(((void *) ((u8 *) arg0 + 0xC8)), ((void *) ((u8 *) arg1 + 5)), var_r4);
    add1_be8(((void *) ((u8 *) arg0 + 0x1D4)));
    return var_r4 + 5;
}
