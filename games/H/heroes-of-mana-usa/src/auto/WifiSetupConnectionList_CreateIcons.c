/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
} Pos;
typedef struct {
    s32 pad;
    s32 a[3];
    s32 b[3];
} Obj;

s32 WifiSetupNet_GetSlotType(s32);
void WifiSetupOamBlock_SetPriority(s32, s32, s32);
void WifiSetupOamBlock_SetPosition(s32, s32, u16, u16);
s32 WifiSetupOamTemplate_AllocBlock(s32, s32, s32);
extern u8 data_ov123_020d80f8[];
extern u16 data_ov123_020d8124[][2];
extern Obj *data_ov123_020e4674;

void WifiSetupConnectionList_CreateIcons(void) {
    s32 k;
    s32 i;
    s32 s0;
    s32 s4;

    i  = 0;
    s0 = 0;
    s4 = 0;
    do {
        k = WifiSetupNet_GetSlotType(i);
        if (k == 0xFF) {
            k = 3;
        } else {
            s32 j;
            data_ov123_020e4674->b[i] = WifiSetupOamTemplate_AllocBlock(s0, 0x11, 1);
            j                         = i + 3;
            WifiSetupOamBlock_SetPosition(data_ov123_020e4674->b[i], -1, data_ov123_020d8124[j][0], data_ov123_020d8124[j][1]);
            WifiSetupOamBlock_SetPriority(data_ov123_020e4674->b[i], -1, 3);
        }
        data_ov123_020e4674->a[i] = WifiSetupOamTemplate_AllocBlock(s4, data_ov123_020d80f8[k], 1);
        WifiSetupOamBlock_SetPosition(data_ov123_020e4674->a[i], -1, data_ov123_020d8124[i][0], data_ov123_020d8124[i][1]);
        WifiSetupOamBlock_SetPriority(data_ov123_020e4674->a[i], -1, 3);
        i++;
    } while (i < 3);
}