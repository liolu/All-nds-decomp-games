typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct D {
    u8 pad[0xDE0];
    u32 flags;
    u8 pad2[0x50];
    s32 e34;
} D;
typedef struct O {
    u8 pad[0x1A0];
    s32 f1a0;
} O;
typedef struct Q {
    s32 a;
    s32 b;
    s32 c;
} Q;
extern D data_ov122_02061504;
extern O *data_ov000_0204d468;
extern Q data_ov122_020623b0;
void func_ov122_020516a0(s32, s32, s32);
void func_ov122_020519dc(void);
s32 func_ov122_02051a10(void);
void func_ov122_02058d74(s32, u32);
void func_ov122_02058d84(s32, u32);
void func_ov122_02059a38(s32);
s32 func_ov123_020ce940(void);
s32 func_ov123_020cec04(void);
s32 func_ov123_020cec28(void);
u32 func_ov123_020cecf0(void);
s32 func_ov122_0205bad4(void) {
    s32 r5;
    s32 r4;
    data_ov122_02061504.flags |= 0x80;
    func_ov122_02058d84(0x4000000, 0x80000000);
    if (func_ov123_020cec28() == 0) {
        func_ov122_02059a38(3);
        return 0;
    }
    r5 = 1;
    r4 = 0;
    do {
        func_ov122_02051a10();
        if (func_ov123_020cec04() == 0) {
            func_ov122_02059a38(3);
            return 0;
        }
        switch (func_ov123_020cecf0()) {
            case 0:
            case 2:
                break;
            case 1:
                r5 = r4;
                break;
            case 3:
            case 4:
                func_ov122_02059a38(3);
                return 0;
        }
    } while (r5 != 0);
    data_ov122_02061504.flags = (data_ov122_02061504.flags & ~0x80) | 0x400;
    func_ov122_02058d84(0x8000000, 0x80000000);
    while (func_ov122_02051a10() != 5) {
    }
    data_ov122_02061504.flags |= 0x80;
    if (func_ov123_020ce940() == 0) {
        data_ov122_02061504.flags &= ~0x80;
        data_ov122_02061504.e34 = 0x3D;
        func_ov122_02058d84(0x100000, 0x80000000);
        while (1) {
            func_ov122_02051a10();
        }
    }
    func_ov122_020516a0(-16, 3, 1);
    data_ov122_02061504.flags &= ~0x2000;
    func_ov122_02058d74(0x200, 0x80000000);
    if (data_ov000_0204d468 != 0) {
        data_ov000_0204d468->f1a0 = data_ov122_020623b0.c;
    }
    func_ov122_020519dc();
    return 1;
}
