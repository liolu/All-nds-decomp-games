/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

struct Digest {
    u8 data[20];
};

struct OverlayInfo {
    u32 id;
    u8 *ramAddress;
    u32 ramSize;
    u32 bssSize;
    void (**initStart)(void);
    void (**initEnd)(void);
    u32 fileId;
    u32 compressedSize : 24;
    u32 flags : 8;
};

extern "C" {
void func_02004950(u8 *);
void func_020c46fc(void *, u32);
void func_020c54f4(void);
void func_020c5b58(void *, s32, u32);
s32 func_020c9a00(Digest *, void *, u32);
u32 func_020c9dd4(OverlayInfo *);
extern Digest data_02100b90[];
}

namespace DigestEnd {
    extern "C" u8 data_02100b90[];
}

extern "C" void func_020c9900(OverlayInfo *info) {
    u32 size = func_020c9dd4(info);

    if (*(u16 *) 0x027FFC40 == 2) {
        s32 valid = 0;

        if (info->flags & 2) {
            u32 count = (Digest *) DigestEnd::data_02100b90 - data_02100b90;

            if (info->id < count) {
                valid = func_020c9a00(&data_02100b90[info->id], info->ramAddress, size);
            }
        }
        if (!valid) {
            func_020c5b58(info->ramAddress, 0, size);
            func_020c54f4();
            return;
        }
    }
    if (info->flags & 1) {
        func_02004950(info->ramAddress + size);
    }
    func_020c46fc(info->ramAddress, info->ramSize);
    {
        void (**init)(void) = info->initStart;
        void (**end)(void)  = info->initEnd;

        while (init < end) {
            if (*init != NULL) {
                (*init)();
            }
            init++;
        }
    }
}
