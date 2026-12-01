/* PM_Init from projets/heroes-of-mana/src/auto/PM_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u8 data_021b246c;
typedef struct {
    u16 a;
    u16 b;
    u32 c;
} E8;
extern E8 data_021b24ac[5];
extern u8 data_021b2494;
extern void func_0205614c(void);
extern void func_020534d0(void);
extern s32 func_02053628(s32 a, s32 b);
extern void func_020535dc(s32 a, void *cb);
extern void func_020508a0(void *);
void func_020560a8(void) {
    s32 i;
    if (*(u16 *) &data_021b246c != 0) {
        return;
    }
    *(u16 *) &data_021b246c          = 1;
    *(s32 *) (&data_021b246c + 0x18) = 0;
    *(s32 *) (&data_021b246c + 0x1C) = 0;
    func_020534d0();
    while (!func_02053628(8, 1)) {
    }
    func_020535dc(8, func_0205614c);
    for (i = 0; i < 5; i++) {
        data_021b24ac[i].a = 0;
    }
    func_020508a0(&data_021b2494);
    *(s32 *) (&data_021b246c + 0x10) = *(s32 *) 0x027FFC3C;
}
