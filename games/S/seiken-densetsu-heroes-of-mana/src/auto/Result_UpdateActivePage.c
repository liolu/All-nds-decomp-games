#include "m2c.h"
extern u8 sResultWork[];
void Result_UpdateRewardPageStub(void);
void Result_UpdateStatsPageStub(void);

typedef struct PageBits {
    u32 page : 8;
    u32 unk_8 : 24;
} PageBits;

void Result_UpdateActivePage(void) {
    PageBits *bits = (PageBits *) (sResultWork + 0x9a8);
    switch (bits->page) {
        case 1:
            Result_UpdateRewardPageStub();
            break;
        case 2:
            Result_UpdateStatsPageStub();
            break;
    }
}
