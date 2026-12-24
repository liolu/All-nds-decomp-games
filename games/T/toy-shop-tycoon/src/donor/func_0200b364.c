/* compiler: 2.0/sp1p5  */
/* func_0200ba90 from city-life-ds/src/auto/func_0200ba90.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u8 data_02083aec;
typedef struct {
    u16 a;
    u16 b;
    u32 c;
} E8;
extern E8 data_02083b2c[5];
extern u8 data_02083b14;
extern void func_0200b408(void);
extern void func_02008b08(void);
extern s32 func_02008c60(s32 a, s32 b);
extern void func_02008c14(s32 a, void *cb);
extern void func_02005944(void *);
void func_0200b364(void) {
    s32 i;
    if (*(u16 *) &data_02083aec != 0) {
        return;
    }
    *(u16 *) &data_02083aec          = 1;
    *(s32 *) (&data_02083aec + 0x18) = 0;
    *(s32 *) (&data_02083aec + 0x1C) = 0;
    func_02008b08();
    while (!func_02008c60(8, 1)) {
    }
    func_02008c14(8, func_0200b408);
    for (i = 0; i < 5; i++) {
        data_02083b2c[i].a = 0;
    }
    func_02005944(&data_02083b14);
    *(s32 *) (&data_02083aec + 0x10) = *(s32 *) 0x027FFC3C;
}
