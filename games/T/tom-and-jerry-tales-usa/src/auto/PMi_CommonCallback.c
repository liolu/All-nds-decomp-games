/* func_02015a5c from projets/heroes-of-mana/src/auto/func_02015a5c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 done;
    u16 pad[3];
} RegA;
typedef struct {
    u16 *buffer;
    u32 pad;
} RegB;
typedef struct {
    u8 pad[4];
    s32 f4;
    s32 f8;
    u8 pad2[0x18];
    u32 *f24;
} PmSt;
extern RegA PMi_RegisterBuffer[5];
extern RegB data_021b24b0[5];
extern PmSt PMi_IsInit;
extern void PMi_CallCallbackAndUnlock(u32 result);
void PMi_CommonCallback(u32 tag, u32 data, s32 err) {
    u16 command;
    u16 result;
    if (err) {
        PMi_CallCallbackAndUnlock(2);
        return;
    }
    command = (u16) ((data & 0x7f00) >> 8);
    result  = data & 0xff;
    if (command >= 0x70 && command <= 0x74) {
        s32 index = command - 0x70;
        u16 *buf  = data_021b24b0[index].buffer;
        u16 value = (u8) result;
        if (buf) {
            *buf = value;
        }
        PMi_RegisterBuffer[index].done = 1;
        result                         = 0;
    } else if (command == 0x60) {
        PMi_IsInit.f4 = 1;
    } else if (command == 0x62) {
        PMi_IsInit.f8 = 1;
    } else if (command == 0x67) {
        if (PMi_IsInit.f24) {
            *PMi_IsInit.f24 = result;
        }
        result = 0;
    }
    PMi_CallCallbackAndUnlock(result);
}
