/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_020d6230[];

void func_020059d0(u8 *arg0) {
    u8 *cur;
    u8 *prev;
    u8 *head;
    s32 spare;
    s32 *ps;

    ps   = &spare;
    prev = NULL;
    head = *(u8 **) (data_020d6230 + 0xC);
    cur  = head;
    while (cur != NULL && (u32) * (u32 *) (cur + 0x70) < (u32) * (u32 *) (arg0 + 0x70)) {
        prev = cur;
        cur  = *(u8 **) (cur + 0x68);
    }
    if (prev == NULL) {
        *(u8 **) (arg0 + 0x68)         = head;
        *(u8 **) (data_020d6230 + 0xC) = arg0;
    } else {
        *(u8 **) (arg0 + 0x68) = *(u8 **) (prev + 0x68);
        *(u8 **) (prev + 0x68) = arg0;
    }
}
