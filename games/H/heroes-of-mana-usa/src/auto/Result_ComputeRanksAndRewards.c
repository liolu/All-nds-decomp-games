/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 a : 8;
    u32 b : 8;
    u32 c : 1;
    u32 d : 1;
    u32 d2 : 1;
    u32 e : 1;
    u32 f : 1;
    u32 g : 11;
} BF;

typedef struct {
    u8 b[8];
    u8 b8;
    u8 pad9;
    u16 sum;
    u8 padc[8];
    u8 b14;
    u8 pad15[7];
    u32 w1c_lo : 22;
    u32 sel : 8;
    u32 w1c_hi : 2;
    u8 pad20[0x9a2];
    u8 c2;
    u8 c3;
    u8 c4;
    u8 c5;
    u8 pad9c6[2];
    BF bf;
} S;

typedef struct {
    u16 a : 8;
    u16 b : 8;
} H;

typedef struct {
    u8 pad[0xc0];
    u16 h0;
    u8 pad2[4];
    u16 h6;
    u8 pad3[8];
    u16 h10;
    u8 pad4[0];
    H hd2;
} S2;

extern S data_ov116_020e7168;
extern S2 data_ov116_020e7a68;
extern u8 data_ov116_020e7174[];

u8 Result_ComputeCategoryRank(u32, u32, void *);
u8 Result_GetOverallRank(s32);
u16 Result_GetRankReward(s32, u32);
void Result_AddInventoryItem(s32, s32);

void Result_ComputeRanksAndRewards(void) {
    s32 i;
    u32 k;
    s32 sum;
    sum                             = 0;
    data_ov116_020e7168.bf.c        = 0;
    data_ov116_020e7168.bf.d        = 1;
    data_ov116_020e7168.bf.d2       = 1;
    data_ov116_020e7168.bf.e        = 0;
    data_ov116_020e7168.bf.a        = 1;
    data_ov116_020e7a68.h0          = 0;
    data_ov116_020e7168.c2          = 0;
    data_ov116_020e7168.c3          = 0;
    data_ov116_020e7168.bf.b        = 0x10;
    data_ov116_020e7a68.hd2.a       = 0x10;
    data_ov116_020e7a68.hd2.b       = 0x10;
    data_ov116_020e7168.c4          = 0;
    data_ov116_020e7168.c5          = 0;
    data_ov116_020e7a68.h6          = 0;
    data_ov116_020e7a68.h10         = 0;
    data_ov116_020e7168.bf.f        = 0;
    k                               = data_ov116_020e7168.sel;
    sum += data_ov116_020e7168.b[0] = Result_ComputeCategoryRank(0, k, data_ov116_020e7174);
    sum += data_ov116_020e7168.b[1] = Result_ComputeCategoryRank(1, k, data_ov116_020e7174);
    sum += data_ov116_020e7168.b[2] = Result_ComputeCategoryRank(2, k, data_ov116_020e7174);
    sum += data_ov116_020e7168.b[3] = Result_ComputeCategoryRank(3, k, data_ov116_020e7174);
    sum += data_ov116_020e7168.b[4] = Result_ComputeCategoryRank(4, k, data_ov116_020e7174);
    sum += data_ov116_020e7168.b[5] = Result_ComputeCategoryRank(5, k, data_ov116_020e7174);
    sum += data_ov116_020e7168.b[6] = Result_ComputeCategoryRank(6, k, data_ov116_020e7174);
    sum += data_ov116_020e7168.b8   = Result_ComputeCategoryRank(7, k, data_ov116_020e7174);
    data_ov116_020e7168.sum         = sum;
    data_ov116_020e7168.b14         = Result_GetRankReward(data_ov116_020e7168.b[7] = Result_GetOverallRank(sum), k);
    for (i = 0; i < 4; i++) {
        Result_AddInventoryItem(data_ov116_020e7174[8 + i], 1);
    }
}
