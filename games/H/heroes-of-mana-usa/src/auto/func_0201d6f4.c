/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201d6f4 from https://github.com/ctrl-cheeb-del/pokeheartgold lib/NitroSDK/src/mb/mb_beacon_volat.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
extern void func_0201027c(register u16 value, register u16 *dst, register u32 size);
extern void func_02010294(const register u16 *src, register u16 *dst, register u32 size);
typedef struct {
    u8 data[0x16];
} BeaconMember;
typedef struct {
    u8 pad0[0x358];
    u8 f358;
    u8 pad359;
    u16 f35a;
    u16 f35c;
    BeaconMember members[15];
    u8 pad[0x4a8 - 0x35e - 15 * 0x16];
    u8 f4a8[8];
    u16 f4b0;
    u8 pad4b2;
    u8 f4b3;
    u8 f4b4;
    u8 f4b5;
    u8 pad4b6[2];
    u32 f4b8;
} BeaconGameInfo;
typedef struct {
    u8 pad0[0x10];
    u32 mode;
    void (*callback)(u32);
    u8 pad18[4];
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
    u8 pad4b;
    u16 f4c;
    u16 f4e;
} BeaconState;
extern BeaconState data_0203bb40;
extern u8 data_0203bb80[];
extern u16 func_0201d0d8(void *buf, u32 len);
extern void func_0201d6c4(void);
extern int func_0201ade0(void *callback, void *buf, u16 size, u16 a, u32 b, u8 c);
extern void func_0201d6f4(u16 a, u32 b, u32 c);
#pragma push
#pragma optimization_level 2
#pragma opt_common_subs off
void func_0201d6f4(u16 a, u32 b, u32 c) {
    int i;
    u32 n;
    u16 diff;
    if (data_0203bb40.f26 != data_0203bb40.gameInfo->f4b4) {
        func_0201d6c4();
    }
    data_0203bb40.lo  = 2;
    data_0203bb40.f45 = data_0203bb40.gameInfo->f4b3;
    data_0203bb40.f46 = data_0203bb40.f26;
    data_0203bb40.f40 = data_0203bb40.gameInfo->f4b8;
    data_0203bb40.hi  = data_0203bb40.gameInfo->f4b5;
    data_0203bb40.f47 = data_0203bb40.counter++;
    data_0203bb40.f4a = data_0203bb40.gameInfo->f358;
    data_0203bb40.f4c = data_0203bb40.gameInfo->f35a;
    data_0203bb40.f4e = data_0203bb40.gameInfo->f35c;
    if (data_0203bb40.mode == 0 && data_0203bb40.callback != ((void *) 0)) {
        data_0203bb40.callback(data_0203bb40.gameInfo->f4b8);
    }
    for (i = 0; i < 8; i++) {
        (data_0203bb80 + 0x68)[i] = data_0203bb40.gameInfo->f4a8[i];
    }
    func_0201027c(0, (u16 *) (data_0203bb80 + 0x10), 0x58);
    diff = data_0203bb40.gameInfo->f4b0 ^ data_0203bb40.gameInfo->f35a;
    n    = 0;
    for (i = 0; i < 15; i++) {
        if ((2 << i) & diff) {
            func_02010294((u16 *) &data_0203bb40.gameInfo->members[i], (u16 *) (data_0203bb80 + 0x10 + n * 0x16), 0x16);
            n++;
            data_0203bb40.gameInfo->f4b0 |= 2 << i;
            if (n == 4) {
                break;
            }
        }
    }
    if (n < 4) {
        data_0203bb80[0x10 + n * 0x16] &= ~0xf0;
    }
    data_0203bb40.sum = 0;
    data_0203bb40.sum = func_0201d0d8(data_0203bb80 + 8, 0x68);
    if (data_0203bb40.gameInfo->f4b0 == data_0203bb40.gameInfo->f35a) {
        data_0203bb40.state = 1;
    }
    func_0201ade0(((void *) 0), data_0203bb80, 0x70, a, b, c | 3);
    if (data_0203bb40.mode == 1 && data_0203bb40.callback != ((void *) 0)) {
        data_0203bb40.callback(data_0203bb40.gameInfo->f4b8);
    }
}
