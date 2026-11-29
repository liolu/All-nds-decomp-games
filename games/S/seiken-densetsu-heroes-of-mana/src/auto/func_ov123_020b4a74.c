/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x2a];
    u8 mode;
} Ctx;

extern Ctx *data_ov123_020dfb18;

u8 func_ov123_020c0f7c(void);
void func_ov123_020bf32c(s32 v);
void func_ov123_020c0f90(void);
void func_ov123_020ae09c(void *f);
extern void func_ov123_020b49c4(void);

void func_ov123_020b4a74(void) {
    data_ov123_020dfb18->mode = func_ov123_020c0f7c();
    switch (data_ov123_020dfb18->mode) {
        case 0:
            func_ov123_020bf32c(7);
            break;
        case 1:
            func_ov123_020bf32c(14);
            break;
        default:
            return;
    }
    func_ov123_020c0f90();
    func_ov123_020ae09c(func_ov123_020b49c4);
}
