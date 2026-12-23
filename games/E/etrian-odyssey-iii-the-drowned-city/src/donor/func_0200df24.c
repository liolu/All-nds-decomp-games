/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02082980 from myst/src/donor/func_02082980.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef struct CARDRomHeader {
    u8 reserved000[0x80];
    u32 romSize;
} CARDRomHeader;
typedef int (*CARDReadRomFunction)(void *argument, void *buffer, u32 offset, u32 length);
typedef struct CARDRomState {
    u32 romBase;
    u8 reserved004[8];
    CARDReadRomFunction readRom;
} CARDRomState;
extern CARDRomState data_020f0020;
extern u8 data_020f004c[0x88];
extern int func_02005344(void);
extern const CARDRomHeader *func_0200cad8(void);
extern int func_02002ea4(void);
extern void func_0200cae4(u16 lockId);
extern int func_0200da34(void *argument, void *buffer, u32 offset, u32 length);
extern void func_0200cb54(u16 lockId);
extern void func_02002efc(u16 lockId);
void func_0200df24(void) {
    data_020f0020.readRom = func_0200da34;

    if (func_02005344() == 1 && func_0200cad8()->romSize != 0) {
        u16 lockId = (u16) func_02002ea4();

        func_0200cae4(lockId);
        (void) func_0200da34(0, data_020f004c, func_0200cad8()->romSize, 0x88);
        func_0200cb54(lockId);
        func_02002efc(lockId);
    }
}
