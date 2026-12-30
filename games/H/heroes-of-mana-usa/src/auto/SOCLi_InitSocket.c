/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *SOCLi_InitCommandPipe(void *, void *, void *);
void *SOCLi_InitSocketBuffer(void *, void *, u16);
extern void *sSoclUdpSendSocket;

void *SOCLi_InitSocket(void *socket, void *config) {
    s32 head;
    s32 head2;
    void *nextAddr;
    void *nextAddr2;
    void *recvPipe;
    void *sendPipe;
    u8 *addr;

    addr                          = (u8 *) (socket + 0x80);
    M2C_FIELD(socket, s8 *, 0x73) = (s8) M2C_FIELD(config, s8 *, 0);
    M2C_FIELD(socket, s8 *, 0x72) = (s8) M2C_FIELD(config, s8 *, 1);
    if (M2C_FIELD(config, u16 *, 2) != 0) {
        M2C_FIELD(socket, void **, 0x64) = addr;
        M2C_FIELD(addr, u16 *, 0xFC)     = (u16) M2C_FIELD(config, u16 *, 4);
        recvPipe                         = addr;
        nextAddr = SOCLi_InitSocketBuffer(SOCLi_InitSocketBuffer(SOCLi_InitCommandPipe(addr + 0x114, addr, config + 0x10),
                                                                 socket + 0x3C, M2C_FIELD(config, u16 *, 2)),
                                          socket + 0x50, M2C_FIELD(config, u16 *, 8));
        M2C_FIELD((recvPipe + 0x100), u16 *, 0xA) = (u16) M2C_FIELD(config, u16 *, 0xE);
        M2C_FIELD(recvPipe, s32 *, 0x110)         = 0;
        head                                      = M2C_FIELD(recvPipe, s32 *, 0x110);
        addr                                      = (u8 *) (nextAddr);
        M2C_FIELD(recvPipe, s32 *, 0x10C)         = head;
    }
    if (M2C_FIELD(config, u16 *, 6) == 0) {
        M2C_FIELD(socket, void **, 0x68) = (void *) M2C_FIELD(sSoclUdpSendSocket, void **, 0x68);
    } else {
        M2C_FIELD(socket, void **, 0x68) = addr;
        M2C_FIELD(addr, void **, 0x10C)  = socket;
        sendPipe                         = addr;
        nextAddr2                        = SOCLi_InitSocketBuffer(
            SOCLi_InitSocketBuffer(SOCLi_InitSocketBuffer(SOCLi_InitCommandPipe(addr + 0x110, addr, config + 0x14),
                                                                                 socket + 0x48, M2C_FIELD(config, u16 *, 6)),
                                                          socket + 0x58, M2C_FIELD(config, u16 *, 0xA)),
            addr + 0xF8, M2C_FIELD(config, u16 *, 0xC));
        addr                              = (u8 *) (nextAddr2);
        M2C_FIELD(sendPipe, s32 *, 0x108) = 0;
        M2C_FIELD(sendPipe, s32 *, 0x104) = M2C_FIELD(sendPipe, s32 *, 0x108);
    }
    return addr;
}
