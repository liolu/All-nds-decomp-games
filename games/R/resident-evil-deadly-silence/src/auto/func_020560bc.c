/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0211d168[];

typedef struct Menu {
    u8 unk_00[0xB8];
    u8 *fB8;
} Menu;
extern Menu data_0213b2b4;
void func_020c4798(s32);
void func_02003a0c(s32);
void func_020038b8(void *);
void func_02055d08(s32, u8, u8);
void func_02055d9c(s32, s32, s32, s32, u16, u8, s32);
void func_020b842c(s32, s32);
void func_020b8324(s32);
void func_0206fcf8(s32, s32, s32, s32);
s32 func_0200e514(void);
void func_02056204(s32, u16);

void func_020560bc(void) {
    if (data_0213b2b4.fB8[1] == 0) {
        func_020c4798(3);
        return;
    }
    func_02003a0c(0);
    func_02003a0c(1);
    func_02003a0c(2);
    func_02003a0c(3);
    func_020038b8(data_0211d168);
    func_02055d08(0, 0, 0x20);
    func_02055d9c(0, 0, 0x12, 0xE729, 0x100, 0x20, 1);
    func_020b842c(6, 0xBF);
    func_020b8324(0x61);
    func_0206fcf8(0, 2, 0, 0x80);
    func_02056204(1, func_0200e514());
}
