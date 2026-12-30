/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_CreateThread(s32, s32 *, s32, s32, s32, s32);
s32 OS_InitMessageQueue(s32, s32, u8);
s32 OS_InitMutex(s32);
s32 OS_WakeupThreadDirect(s32);
s32 SOCLi_GetSizeCommandPipe(void *);
extern s32 SOCLi_CommandPacketHandler;

s32 SOCLi_InitCommandPipe(s32 addr, s32 pipe, void *config) {
    s32 endAddr;

    endAddr = addr + SOCLi_GetSizeCommandPipe(config);
    OS_InitMessageQueue(pipe, addr, M2C_FIELD(config, u8 *, 3));
    OS_InitMutex(pipe + 0xE0);
    OS_CreateThread(pipe + 0x20, &SOCLi_CommandPacketHandler, pipe, endAddr, (s32) M2C_FIELD(config, u16 *, 0),
                    (s32) M2C_FIELD(config, u8 *, 2));
    OS_WakeupThreadDirect(pipe + 0x20);
    return endAddr;
}
