/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020bea1c from dragon-ball-origins/src/donor/func_020bea1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef enum {
    PM_AMP_OFF = 0,
    PM_AMP_ON  = 1
} PMAmpSwitch;
typedef enum {
    PM_LCD_POWER_OFF = 0,
    PM_LCD_POWER_ON  = 1
} PMLCDPower;
extern PMLCDPower func_0200ca28(void);
extern u32 func_0200c400(u16 registerAddr, u16 data);
extern const u16(*ctrdgi_fl_maxtime);
extern u32 func_0200c61c(PMAmpSwitch status);
extern u32 func_0200c400(u16 registerAddr, u16 data);
u32 func_0200c61c(PMAmpSwitch status) {
    if (func_0200ca28()) {
        return func_0200c400(2, (u16) status);
    } else {
        return 0;
    }
}
extern PMLCDPower func_0200ca28(void);
