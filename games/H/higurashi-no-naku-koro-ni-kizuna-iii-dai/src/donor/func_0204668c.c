/* compiler: 2.0/sp2p2  */
/* func_0204939c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204939c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
} Config;
static inline s32 Config_GetBufferSize(s32 count, s32 channels, s32 rate) {
    return ((count + 1) * (rate / 1000 * (channels * 2500) / 16) + 0x800) / 0x800 * 0x800;
}
s32 func_0204668c(void *self, Config *config) {
    s32 total;
    s32 size;
    s32 block;

    size = total = 0;
    total += 0xE0;
    if (config->unk_1C != 0) {
        size += 0x10;
        if (config->unk_24 != 0) {
            size += config->unk_0C * (Config_GetBufferSize(config->unk_00, 1, config->unk_08) + 0x24 + 0x28C0U) + 0x40;
        } else {
            size += config->unk_0C * (Config_GetBufferSize(config->unk_00, config->unk_04, config->unk_08) + 0x24 +
                                      (config->unk_04 * 0x1460 << 1)) +
                    0x40;
        }
    } else {
        size += 0xC;
        if (config->unk_24 != 0) {
            block = Config_GetBufferSize(config->unk_00, 1, config->unk_08) + 0x24;
            size += config->unk_10 * block + 0x2900;
        } else {
            block = Config_GetBufferSize(config->unk_00, config->unk_04, config->unk_08) + 0x24;
            size += config->unk_10 * block + (config->unk_04 * 0x1460 << 1) + 0x40;
        }
    }
    if (config->unk_20 != 0) {
        size += 0x1800;
    }
    size += 0x44;
    if (config->unk_18 != 0) {
        size *= 2;
    }
    total += size;
    total += 0x100;
    if (config->unk_1C != 0) {
        total += config->unk_0C * 4;
    }
    return total;
}
