/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020c7ae0 from pokemon-version-argent-soulsilver/src/donor/func_020c7ae0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
typedef int BOOL;
struct SleepCb {
    void (*fn)(void *);
    void *arg;
    void *p08;
    void *p0c;
};
struct Sys {
    signed char idx;
    u8 p01[3];
    u32 pending;
    u32 tag;
    u32 initialized;
    struct SleepCb cb10;
    struct SleepCb cb20;
};
typedef struct SNDDriverInfo SNDDriverInfo;
typedef struct SNDTrackInfo SNDTrackInfo;
typedef struct SNDDriverInfo SNDDriverInfo;
typedef struct SNDTrackInfo SNDTrackInfo;
extern BOOL func_020c4e44(SNDDriverInfo *driverInfo, int playerNo, int trackNo, SNDTrackInfo *trackInfo);
extern int func_020b76cc(int playerNo, int trackNo, struct SNDTrackInfo *trackInfo);
extern struct Sys data_021f5898;
extern u8 data_021f58c0[];
int func_020b76cc(int playerNo, int trackNo, struct SNDTrackInfo *trackInfo) {
    s8 idx = data_021f5898.idx;
    u8 *p;

    if (idx < 0) {
        p = 0;
    } else {
        p = data_021f58c0 + idx * 0x11E0;
    }
    if (p == 0) {
        return 0;
    }
    return func_020c4e44((struct SNDDriverInfo *) p, playerNo, trackNo, trackInfo);
}
