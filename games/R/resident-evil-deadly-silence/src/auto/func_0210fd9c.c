/* compiler: 1.2/sp2p3 */
#include "m2c.h"

/* Structure from GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/ctrdg/ctrdg_init.c */

typedef struct {
    u16 gameId;
    u8 title[3];
    u8 isAgb : 1;
    u8 pulledOut : 1;
    u8 pad05 : 6;
    u16 makerCode;
    u32 gameCode;
} CartInfo;
typedef struct {
    volatile u16 done;
    u16 lockId;
} CartWork;
typedef struct {
    u32 locked;
    u32 irq;
} CartLock;
typedef struct {
    s32 first;
    s32 second;
} CartCycles;
typedef struct {
    u32 entry;
    u8 logo[0x9C];
    u8 title[0xC];
    u32 gameCode;
    u16 makerCode;
    u8 fixed;
    u8 unk_b3[2];
    u8 name[3];
    u8 unk_b8[6];
    u16 gameId;
} AgbHeader;

void WaitByLoop(s32);
u32 func_02102848(u32);
void func_02104668(void);
void func_0210469c(void *, u32);
void func_02105b9c(u32, const void *, void *, u32);
void func_021060b8(const void *, void *, u32);
void func_0210f9fc(u32);
void func_0210fa60(u16, CartLock *);
void func_0210fa88(u16, CartLock *);
void func_0210fb08(const CartCycles *);
void func_0210fb3c(CartCycles *);
extern CartWork data_0215bcc0;
extern s32 data_0215bcc4;
extern AgbHeader data_0215bce0;

/* Reads the header of the GBA cartridge and hands it to the ARM7. */
void func_0210fd9c(void) {
    if (data_0215bcc4 != 0) {
        return;
    }
    data_0215bcc4 = 1;
    if (!(*(volatile u16 *) 0x04000300 & 1)) {
        return;
    }

    {
        CartLock lock;
        CartCycles cycles;
        u32 irq;
        s32 owner;
        u16 ime;

        irq                          = func_02102848(0x40000);
        ime                          = *(volatile u16 *) 0x04000208;
        *(volatile u16 *) 0x04000208 = 1;
        func_0210fa88(data_0215bcc0.lockId, &lock);
        owner = (*(volatile u16 *) 0x04000204 & 0x8000) >> 15;
        func_0210fb3c(&cycles);
        *(volatile u16 *) 0x04000204 &= ~0x8000;
        func_0210469c((u8 *) &data_0215bce0 + 0x80, 0x40);
        func_02105b9c(1, (const void *) 0x08000080, (u8 *) &data_0215bce0 + 0x80, 0x40);
        *(volatile u16 *) 0x04000204 = (u16) ((*(volatile u16 *) 0x04000204 & ~0x8000) | (owner << 15));
        func_0210fb08(&cycles);
        func_0210fa60(data_0215bcc0.lockId, &lock);

        {
            s32 i;
            AgbHeader *header = &data_0215bce0;
            CartInfo *info    = (CartInfo *) 0x027FFC30;

            info->gameId = header->gameId;
            for (i = 0; i < 3; i++) {
                info->title[i] = header->name[i];
            }
            info->makerCode = header->makerCode;
            info->gameCode  = header->gameCode;
        }

        func_021060b8((const void *) 0xFFFF0020, data_0215bce0.logo, 0x9C);
        func_02104668();
        func_0210f9fc(((((u32) &data_0215bce0 - 0x02000000) >> 5) << 6) | 1);
        while (data_0215bcc0.done != 1) {
            WaitByLoop(1);
        }
        {
            u16 dummy                    = *(volatile u16 *) 0x04000208; // R36: the bytes read IME (ldrh) before restoring it
            *(volatile u16 *) 0x04000208 = ime;
        }
        func_02102848(irq);
    }
}
