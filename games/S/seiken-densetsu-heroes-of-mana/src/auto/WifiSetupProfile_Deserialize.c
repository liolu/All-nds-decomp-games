/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK WifiSetupStream_Deserialize(M2C_UNK, void *);       /* extern */
s32 WifiSetupStream_ReadU32(M2C_UNK);                   /* extern */
s32 *WifiSetupStream_TakeBytes(M2C_UNK, M2C_UNK);         /* extern */

typedef struct {
    u16 h[10];
} P;
typedef struct {
    s32 x;
    P p;
} Src;
typedef struct {
    u8 pad[8];
    s32 x;
    P p;
} Dst;

void WifiSetupProfile_Deserialize(void *arg0, M2C_UNK arg1) {
    Src *src;
    s32 i;
    s32 *temp_r0;
    s32 *temp_r0_3;
    s32 *temp_r0_4;
    s32 var_r2;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    u16 temp_r0_2;
    u16 temp_r1;
    void *var_ip;
    void *var_r3;
    void *var_r6_3;
    void *var_r7;
    void *var_r7_2;

    src                          = (Src *) WifiSetupStream_TakeBytes(arg1, 0x18);
    ((Dst *) arg0)->x            = src->x;
    ((Dst *) arg0)->p            = src->p;
    M2C_FIELD(arg0, s32 *, 0x20) = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x24) = WifiSetupStream_ReadU32(arg1);
    M2C_FIELD(arg0, s32 *, 0x28) = WifiSetupStream_ReadU32(arg1);
    temp_r0_3                    = WifiSetupStream_TakeBytes(arg1, 8);
    M2C_FIELD(arg0, u16 *, 0x2C) = (u16) M2C_FIELD(temp_r0_3, u16 *, 0);
    M2C_FIELD(arg0, u8 *, 0x2E)  = (u8) M2C_FIELD(temp_r0_3, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0x2F)  = (u8) M2C_FIELD(temp_r0_3, u8 *, 3);
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) M2C_FIELD(temp_r0_3, u16 *, 4);
    M2C_FIELD(arg0, u8 *, 0x32)  = (u8) M2C_FIELD(temp_r0_3, u8 *, 6);
    M2C_FIELD(arg0, u8 *, 0x33)  = (u8) M2C_FIELD(temp_r0_3, u8 *, 7);
    temp_r0_4                    = WifiSetupStream_TakeBytes(arg1, 8);
    M2C_FIELD(arg0, u16 *, 0x34) = (u16) M2C_FIELD(temp_r0_4, u16 *, 0);
    M2C_FIELD(arg0, u8 *, 0x36)  = (u8) M2C_FIELD(temp_r0_4, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0x37)  = (u8) M2C_FIELD(temp_r0_4, u8 *, 3);
    M2C_FIELD(arg0, u16 *, 0x38) = (u16) M2C_FIELD(temp_r0_4, u16 *, 4);
    M2C_FIELD(arg0, u8 *, 0x3A)  = (u8) M2C_FIELD(temp_r0_4, u8 *, 6);
    M2C_FIELD(arg0, u8 *, 0x3B)  = (u8) M2C_FIELD(temp_r0_4, u8 *, 7);
    M2C_FIELD(arg0, s32 *, 0x3C) = WifiSetupStream_ReadU32(arg1);
    var_r7                       = arg0 + 0x44;
    var_r6                       = 0;
    do {
        WifiSetupStream_Deserialize(arg1, var_r7);
        var_r6 += 1;
        var_r7 += 0x4C;
    } while (var_r6 < 5);
    var_r7_2 = arg0 + 0x1C0;
    var_r6_2 = 0;
    do {
        WifiSetupStream_Deserialize(arg1, var_r7_2);
        var_r6_2 += 1;
        var_r7_2 += 0x60;
    } while (var_r6_2 < 5);
    var_r6_3 = arg0 + 0x3A0;
    var_r5   = 0;
    do {
        WifiSetupStream_Deserialize(arg1, var_r6_3);
        var_r5 += 1;
        var_r6_3 += 0x60;
    } while (var_r5 < 5);
}
