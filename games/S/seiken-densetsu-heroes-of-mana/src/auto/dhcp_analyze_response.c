/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u64 OS_GetTick(void);
s32 CPS_SocGetLength(void);
void OS_YieldThread__(void);
u8 *CPS_SocRead(u32 *len);
s32 maccmp(void *xidHi, void *xidLo);
void CPS_SocConsume(u32 len);

extern s32 (*sLinkIsOn)(void);
extern s32 sNetMask;
extern s32 sDhcpServerId;
extern s32 sGatewayIp;
extern s32 sRequestedIp;
extern s32 sDhcpLeaseTime;
extern s32 sMyIp;
extern u8 sMyMac;
extern s32 sDnsServers[2];

s32 dhcp_analyze_response(u32 xid, s32 attempt) {
    u32 len;
    u32 start;
    s32 timeout;
    s32 result;
    u8 *packet;
    u8 *option;
    u8 *end;
    u32 packetXid;
    u32 yourIp;
    s32 optionCode;
    u16 xidHi;
    u16 xidLo;

    timeout = (attempt + 1) * 0xF;
    start   = OS_GetTick() >> 16;
    result  = 0;
    while (sLinkIsOn() != 0 && result == 0 && (s32) ((u32) (OS_GetTick() >> 16) - start) < timeout) {
        if (CPS_SocGetLength() == 0) {
            OS_YieldThread__();
            continue;
        }
        packet = CPS_SocRead(&len);
        if (len > 0xF0 && packet[0] == 2) {
            xidHi     = *(u16 *) (packet + 4);
            xidLo     = *(u16 *) (packet + 6);
            packetXid = ((u32) (u16) ((xidHi >> 8) | (xidHi << 8)) << 16) | (u16) ((xidLo >> 8) | (xidLo << 8));
            if (xid == packetXid && maccmp(packet + 0x1C, &sMyMac) == 0) {
                yourIp = ((u32) (u16) (packet[0x10] << 8 | packet[0x11]) << 16) | (u16) (packet[0x12] << 8 | packet[0x13]);
                result = 3;
                end    = packet + len;
                if (packet[0xEC] == 0x63 && packet[0xED] == 0x82 && packet[0xEE] == 0x53 &&
                    (option = packet + 0xF0, packet[0xEF] == 0x63)) {
                    while (option < end && (optionCode = *option++) != 0xFF) {
                        if (optionCode == 0) {
                            continue;
                        }
                        switch (optionCode) {
                            case 1:
                                sNetMask =
                                    ((u32) (u16) (option[1] << 8 | option[2]) << 16) | (u16) (option[3] << 8 | option[4]);
                                break;
                            case 3:
                                sGatewayIp =
                                    ((u32) (u16) (option[1] << 8 | option[2]) << 16) | (u16) (option[3] << 8 | option[4]);
                                break;
                            case 6:
                                if (option[0] < 8) {
                                    sDnsServers[1] = 0;
                                } else {
                                    sDnsServers[1] =
                                        ((u32) (u16) (option[5] << 8 | option[6]) << 16) | (u16) (option[7] << 8 | option[8]);
                                }
                                sDnsServers[0] =
                                    ((u32) (u16) (option[1] << 8 | option[2]) << 16) | (u16) (option[3] << 8 | option[4]);
                                break;
                            case 0x33:
                                sDhcpLeaseTime =
                                    ((u32) (u16) (option[1] << 8 | option[2]) << 16) | (u16) (option[3] << 8 | option[4]);
                                break;
                            case 0x35:
                                switch (option[1]) {
                                    case 2:
                                        result       = 1;
                                        sRequestedIp = yourIp;
                                        break;
                                    case 5:
                                        result = 2;
                                        sMyIp  = yourIp;
                                        break;
                                }
                                break;
                            case 0x36:
                                sDhcpServerId =
                                    ((u32) (u16) (option[1] << 8 | option[2]) << 16) | (u16) (option[3] << 8 | option[4]);
                                break;
                        }
                        option += option[0] + 1;
                    }
                }
            }
        }
        CPS_SocConsume(len);
    }
    return result;
}
