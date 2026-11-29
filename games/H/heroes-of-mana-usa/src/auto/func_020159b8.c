#include "m2c.h"

extern u8 data_0203a66c;
typedef struct {
    u16 a;
    u16 b;
    u32 c;
} E8;
extern E8 data_0203a6ac[5];
extern u8 data_0203a694;
void func_02015a5c(void);
void func_02011750(void);
s32 func_020118a8(s32 a, s32 b);
void func_0201185c(s32 a, void *cb);
void func_0200e5a8(void *);

void func_020159b8(void) {
    s32 i;
    if (*(u16 *) &data_0203a66c != 0) {
        return;
    }
    *(u16 *) &data_0203a66c          = 1;
    *(s32 *) (&data_0203a66c + 0x18) = 0;
    *(s32 *) (&data_0203a66c + 0x1C) = 0;
    func_02011750();
    while (!func_020118a8(8, 1)) {
    }
    func_0201185c(8, func_02015a5c);
    for (i = 0; i < 5; i++) {
        data_0203a6ac[i].a = 0;
    }
    func_0200e5a8(&data_0203a694);
    *(s32 *) (&data_0203a66c + 0x10) = *(s32 *) 0x027FFC3C;
}
