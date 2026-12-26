/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Own {
    u8 color;
    u8 pad1;
    u8 month, day;
    u16 nick[10];
    u16 nickLen;
    u16 comment[26];
    u16 commentLen;
} Own;
extern u8 data_ov123_020dfb78;
void func_ov123_020bd6b8(void);
void func_ov123_020aa5ac(s32);
void func_ov123_020aa204(s32);
void OS_GetOwnerInfo(Own *);
void MIi_CpuClear16(s32, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void func_ov123_020aa088(void *, s32);
void func_ov123_020a9774(s32);
void func_ov123_020c05d4(void (*)(void));
void func_ov123_020bf32c(s32);
void func_ov123_020ae09c(void (*)(void));
void func_ov123_020bd298(void);
void func_ov123_020bd67c(void);

void func_ov123_020bd77c(void) {
    u16 name[11];
    Own own;
    data_ov123_020dfb78 = 0;
    func_ov123_020bd6b8();
    func_ov123_020aa5ac(8);
    func_ov123_020aa204(2);
    OS_GetOwnerInfo(&own);
    MIi_CpuClear16(0, name, 0x16);
    MIi_CpuCopy16(own.nick, name, own.nickLen * 2);
    func_ov123_020aa088(name, 0x28);
    func_ov123_020a9774(0);
    func_ov123_020c05d4(func_ov123_020bd298);
    func_ov123_020bf32c(0xb);
    func_ov123_020ae09c(func_ov123_020bd67c);
}
