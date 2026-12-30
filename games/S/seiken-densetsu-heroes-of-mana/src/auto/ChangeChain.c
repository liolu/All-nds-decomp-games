/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
void ChangeChain(u32 *cmd, u32 size, s32 scale) {
    u32 *end;
    u32 cmdWord;
    u32 opcode;
    end = (u32 *) ((u8 *) cmd + (size & ~3));
    if (cmd < end) {
        do {
            cmdWord = *cmd;
            cmd++;
            if (cmdWord != 0) {
                do {
                    opcode = cmdWord & 0xFF;
                    switch (opcode) {
                        case 0x14:
                            cmd++;
                            break;
                        case 0x22:
                            ((u16 *) cmd)[1] = (u16) ((s32) (((u16 *) cmd)[1] * scale) >> 12);
                            cmd++;
                            break;
                        case 0x20:
                            cmd++;
                            break;
                        case 0x29:
                            cmd++;
                            break;
                        case 0x23:
                            ((u16 *) cmd)[1] = (u16) ((s32) (((s16 *) cmd)[1] * scale) >> 12);
                            cmd += 2;
                            break;
                        case 0x40:
                            cmd++;
                            break;
                        case 0x41:
                            break;
                    }
                    cmdWord = cmdWord >> 8;
                } while (cmdWord != 0);
            }
        } while (cmd < end);
    }
}
