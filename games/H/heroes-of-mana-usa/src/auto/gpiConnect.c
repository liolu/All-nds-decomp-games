/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 a;
    u8 b;
    u16 c;
    s32 d;
} SA;

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void *SOC_GetHostByName(M2C_UNK *);               /* extern */
s32 gsSocketGetLastError(s32);                       /* extern */
s32 getsockname(s32, void *, s32 *);     /* extern */
s32 listen(s32, M2C_UNK);              /* extern */
s32 connect(s32, void *, M2C_UNK);   /* extern */
s32 bind(s32, void *, M2C_UNK);   /* extern */
s32 socket(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 SetSockBlocking(s32, M2C_UNK);              /* extern */
M2C_UNK gpiCallErrorCallback(void **, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK gpiSetError(void **, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020da304;
extern M2C_UNK data_ov123_020da3a4;
extern M2C_UNK data_ov123_020da5d8;
extern M2C_UNK data_ov123_020da600;
extern M2C_UNK data_ov123_020da634;
extern M2C_UNK data_ov123_020da65c;
extern M2C_UNK data_ov123_020da688;
extern M2C_UNK data_ov123_020da6b8;
extern M2C_UNK data_ov123_020da6ec;
extern M2C_UNK data_ov123_020da70c;

s32 gpiConnect(void **arg0, void *arg1) {
    SA sa;
    s32 *pz;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    void *temp_r0_3;
    void *temp_r4;

    temp_r4 = *arg0;
    if (M2C_FIELD(temp_r4, s32 *, 0x10C) == 0) {
        M2C_FIELD(temp_r4, s32 *, 0x204) = socket(2, 1, 0);
        temp_r0                          = M2C_FIELD(temp_r4, s32 *, 0x204);
        if (temp_r0 == -1) {
            gpiSetError(arg0, 5, &data_ov123_020da5d8);
            gpiCallErrorCallback(arg0, 3, 1);
            return 3;
        }
        if (SetSockBlocking(temp_r0, 0) == 0) {
            gpiSetError(arg0, 5, &data_ov123_020da600);
            gpiCallErrorCallback(arg0, 3, 1);
            return 3;
        }
        pz    = (s32 *) &sa;
        pz[0] = 0;
        pz[1] = 0;
        sa.b  = 2;
        if (bind(M2C_FIELD(temp_r4, s32 *, 0x204), &sa, 8) == -1) {
            gpiSetError(arg0, 5, &data_ov123_020da634);
            gpiCallErrorCallback(arg0, 3, 1);
            return 3;
        }
        if (listen(M2C_FIELD(temp_r4, s32 *, 0x204), 5) == -1) {
            gpiSetError(arg0, 5, &data_ov123_020da65c);
            gpiCallErrorCallback(arg0, 3, 1);
            return 3;
        }
        sp8 = 8;
        if (getsockname(M2C_FIELD(temp_r4, s32 *, 0x204), &sa, &sp8) == -1) {
            gpiSetError(arg0, 5, &data_ov123_020da688);
            gpiCallErrorCallback(arg0, 3, 1);
            return 3;
        }
        M2C_FIELD(temp_r4, s32 *, 0x208) = (s32) sa.c;
        goto block_13;
    }
    M2C_FIELD(temp_r4, s32 *, 0x204) = -1;
    M2C_FIELD(temp_r4, s32 *, 0x208) = 0;
block_13:
    M2C_FIELD(temp_r4, s32 *, 0x1D4) = socket(2, 1, 0);
    temp_r0_2                        = M2C_FIELD(temp_r4, s32 *, 0x1D4);
    if (temp_r0_2 == -1) {
        gpiSetError(arg0, 5, &data_ov123_020da5d8);
        gpiCallErrorCallback(arg0, 3, 1);
        return 3;
    }
    if (SetSockBlocking(temp_r0_2, 0) == 0) {
        gpiSetError(arg0, 5, &data_ov123_020da600);
        gpiCallErrorCallback(arg0, 3, 1);
        return 3;
    }
    temp_r0_3 = SOC_GetHostByName(&data_ov123_020da304);
    if (temp_r0_3 == NULL) {
        gpiSetError(arg0, 5, &data_ov123_020da6b8);
        gpiCallErrorCallback(arg0, 3, 1);
        return 3;
    }
    pz        = (s32 *) &sa;
    pz[0]     = 0;
    pz[1]     = 0;
    sa.b      = 2;
    temp_r0_4 = **M2C_FIELD(temp_r0_3, s32 ***, 0xC);
    sa.d      = temp_r0_4;
    if (temp_r0_4 == 0) {
        __msl_assertion_failed(&data_ov123_020da6ec, &data_ov123_020da3a4, 0, 0x90);
    }
    sa.c = 0xCC74;
    if (connect(M2C_FIELD(temp_r4, s32 *, 0x1D4), &sa, 8) == -1) {
        temp_r0_5 = gsSocketGetLastError(M2C_FIELD(temp_r4, s32 *, 0x1D4));
        if ((temp_r0_5 != -6) && (temp_r0_5 != -0x1A) && (temp_r0_5 != -0x4C)) {
            gpiSetError(arg0, 5, &data_ov123_020da70c);
            gpiCallErrorCallback(arg0, 3, 1);
            return 3;
        }
    }
    M2C_FIELD(arg1, s32 *, 0x14)     = 1;
    M2C_FIELD(temp_r4, s32 *, 0x1D8) = 1;
    return 0;
}
