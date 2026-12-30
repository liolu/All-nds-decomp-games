#include "m2c.h"
extern u8 data_ov116_020e22a8[];
void Result_UpdateRewardPageStub(void);
void Result_UpdateStatsPageStub(void);

typedef struct {
    u32 lo : 8;
    u32 hi : 24;
} Bf;

void Result_UpdateActivePage(void) {
    Bf *p = (Bf *) (data_ov116_020e22a8 + 0x9a8);
    switch (p->lo) {
        case 1:
            Result_UpdateRewardPageStub();
            break;
        case 2:
            Result_UpdateStatsPageStub();
            break;
    }
}
