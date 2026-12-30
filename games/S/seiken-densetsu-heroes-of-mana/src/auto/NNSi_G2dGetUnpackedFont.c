/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 sig;
    u16 bom;
    u16 ver;
} ResHdr;

typedef struct {
    u8 pad[6];
    s8 f6;
    s8 f7;
} FontInfo;

extern void OS_Terminate(void);
extern void NNSi_G2dUnpackNFT(ResHdr *);
extern u8 *NNS_G2dFindBinaryBlock(ResHdr *, u32);

static inline s32 isSig(const ResHdr *h) {
    return h != NULL && h->sig == 0x4E465452;
}

static inline s32 isVer(const ResHdr *h, u16 v) {
    return h != NULL && h->ver >= v;
}

static inline s32 sig2(const ResHdr *h) {
    return isSig(h) != 0;
}

static inline s32 ver2(const ResHdr *h, u16 v) {
    return isVer(h, v) != 0;
}

static inline s32 isValid(const ResHdr *h, u16 v) {
    s32 r;
    if (h != NULL) {
        r = sig2(h);
        if (r) {
            r = ver2(h, v);
        }
    } else {
        r = 0;
    }
    return r;
}

s32 NNSi_G2dGetUnpackedFont(ResHdr *h, FontInfo **out) {
    s32 old;
    u8 *blk;

    if (isValid(h, 0x100)) {
        old = 0;
    } else if (isValid(h, 1)) {
        old = 1;
    } else {
        OS_Terminate();
    }
    NNSi_G2dUnpackNFT(h);
    blk = NNS_G2dFindBinaryBlock(h, 0x46494E46);
    if (blk == NULL) {
        *out = NULL;
        return 0;
    }
    *out = (FontInfo *) (blk + 8);
    if (old != 0) {
        (*out)->f7 = (*out)->f6;
        (*out)->f6 = 0;
    }
    return old + 1;
}
