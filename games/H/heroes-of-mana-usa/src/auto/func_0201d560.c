/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201d560 from https://github.com/ctrl-cheeb-del/pokeheartgold lib/NitroSDK/src/mb/mb_beacon_fixed.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
extern void func_0201027c(register u16 value, register u16 *dst, register u32 size);
extern void func_02010294(const register u16 *src, register u16 *dst, register u32 size);
typedef struct {
    u8 pad0[0x4b2];
    u8 f4b2;
    u8 f4b3;
    u8 pad1;
    u8 f4b5;
    u8 pad2[2];
    u32 f4b8;
} BeaconGameInfo;
typedef struct {
    u8 pad0[0x1c];
    BeaconGameInfo *gameInfo;
    u8 *src;
    u8 state;
    u8 pad25;
    u8 f26;
    u8 seqNo;
    u8 seqMax;
    u8 counter;
    u8 pad2a[0x16];
    u32 f40;
    u8 lo : 2;
    u8 hi : 6;
    u8 f45;
    u8 f46;
    u8 f47;
    u16 sum;
    u8 f4a;
    u8 f4b;
    u8 len;
} BeaconState;
extern BeaconState data_0203bb40;
extern u8 data_0203bb80[];
extern u16 func_0201d0d8(void *buf, u32 len);
extern int func_0201ade0(void *callback, void *buf, u16 size, u16 a, u32 b, u8 c);
extern void func_0201d560(u16 a, u32 b, u32 c);
#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
void func_0201d560(u16 a, u32 b, u32 c) {
    u32 end = (u32) data_0203bb40.gameInfo + 0x358;
    u32 len = (u32) data_0203bb40.src + 0x62;
    if (len <= end) {
        data_0203bb40.len = 0x62;
    } else {
        len               = end - (u32) data_0203bb40.src;
        data_0203bb40.len = len;
        {
            u8 n = data_0203bb40.len;
            func_0201027c(0, (u16 *) (data_0203bb80 + 0xE + n), 0x62 - n);
        }
    }
    func_02010294((u16 *) data_0203bb40.src, (u16 *) (data_0203bb80 + 0xE), data_0203bb40.len);
    data_0203bb40.f4a = data_0203bb40.seqNo;
    data_0203bb40.f4b = data_0203bb40.seqMax;
    data_0203bb40.lo  = data_0203bb40.gameInfo->f4b2;
    data_0203bb40.f45 = data_0203bb40.gameInfo->f4b3;
    data_0203bb40.f46 = data_0203bb40.f26;
    data_0203bb40.f40 = data_0203bb40.gameInfo->f4b8;
    data_0203bb40.hi  = data_0203bb40.gameInfo->f4b5;
    data_0203bb40.f47 = data_0203bb40.counter++;
    data_0203bb40.sum = 0;
    data_0203bb40.sum = func_0201d0d8(data_0203bb80 + 8, 0x68);
    if (++data_0203bb40.seqNo < data_0203bb40.seqMax) {
        data_0203bb40.src += 0x62;
    } else {
        data_0203bb40.state = 4;
    }
    func_0201ade0(((void *) 0), data_0203bb80, 0x70, a, b, c | 3);
}
