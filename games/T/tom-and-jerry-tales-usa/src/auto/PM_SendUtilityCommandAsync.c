/* PM_SendUtilityCommandAsync from projets/heroes-of-mana/src/auto/PM_SendUtilityCommandAsync.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 pad[0x1c];
    u32 a;
    u32 b;
} PmData;
extern PmData PMi_IsInit;
extern s32 PMi_Lock(void);
extern void PMi_SendPxiData(u32 d);
u32 PM_SendUtilityCommandAsync(u32 p1, u32 p2, u32 p3) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    PMi_IsInit.a = p2;
    PMi_IsInit.b = p3;
    PMi_SendPxiData(((p1 >> 16) & 0xff) | 0x2006300);
    PMi_SendPxiData(0x1010000 | (p1 & 0xffff));
    return 0;
}
