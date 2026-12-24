/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020074f4 from atama-de-do-kotencotenco/src/donor/func_020074f4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef void (*UnkIrqFunction)(void);
extern UnkIrqFunction data_027e0000[22];
typedef void (*UnkExceptionHandler)(void *context, void *arg);
extern UnkExceptionHandler data_021f9874;
extern u32 data_021f987c;
extern void func_020c2c04(void);
void func_020c2d88(void) {
    if (0x02600000 <= (*(u32 *) 0x027ffd9c) && (*(u32 *) 0x027ffd9c) < 0x02800000) {
        data_021f987c = (*(u32 *) 0x027ffd9c);
    } else {
        data_021f987c = 0;
    }

    if (data_021f987c == 0) {
        (*(u32 *) 0x027ffd9c)                            = (u32) func_020c2c04;
        (*(u32 *) ((u32) (u8 *) data_027e0000 + 0x3fdc)) = (u32) func_020c2c04;
    }

    data_021f9874 = 0;
}
extern void func_020c2c04(void);
