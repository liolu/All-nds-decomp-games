/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_02009e38();
void func_02009b38();
void func_0200a2a0();
void func_0200a3b4();
void func_02007548();
void func_0200a0f0();
void func_02008384();
void func_0200804c();
void func_02007dd8();
void func_02007ee0();
void func_020076d4();
M2C_UNK func_020076ac();                         /* extern */
M2C_UNK func_02007f88();                    /* extern */
M2C_UNK func_0200a784();                     /* extern */

M2C_UNK func_0200e1c8();                         /* extern */

typedef struct {
    u32 type;
    s32 arg[6];
} Command;

Command *func_0200deac(void);

void func_0200da98(void) {
    s32 i;
    Command *cmd;

    for (i = 0; i < 0x20; i++) {
        cmd = func_0200deac();
        if (cmd == 0) {
            break;
        }
        {
            switch (cmd->type) {
                case 1:
                    func_0200e1c8(cmd->arg[0]);
                    break;
                case 2:
                    func_0200a784((u16) cmd->arg[0], (u8) cmd->arg[1]);
                    break;
                case 3:
                    func_02009e38((s16) ((s32) cmd->arg[0] >> 0x10), (u16) cmd->arg[1], cmd->arg[2],
                                  (u8) (cmd->arg[3] >> 0x10), (u8) (cmd->arg[3] >> 8), (s16) (cmd->arg[5] >> 0x10),
                                  (s16) cmd->arg[5], (s8) cmd->arg[3], (s16) (cmd->arg[4] >> 0x10), (u16) cmd->arg[4]);
                    break;
                case 4:
                    func_02009b38((s16) (cmd->arg[0] >> 0x10), (s16) cmd->arg[0], (u16) cmd->arg[1], cmd->arg[2],
                                  (u8) (cmd->arg[3] >> 0x10), (u8) (cmd->arg[3] >> 8), (s16) (cmd->arg[5] >> 0x10),
                                  (s16) cmd->arg[5], (s8) cmd->arg[3], (s16) (cmd->arg[4] >> 0x10), (u16) cmd->arg[4]);
                    break;
                case 8:
                    func_0200a2a0((s16) (cmd->arg[0] >> 0x10), (s16) cmd->arg[0], (s16) (cmd->arg[1] >> 0x10),
                                  (u16) (cmd->arg[1] & 0xFF), cmd->arg[2], (u8) (cmd->arg[3] >> 8), (u8) cmd->arg[3],
                                  (s16) (cmd->arg[5] >> 0x10), (s16) cmd->arg[5], (s8) (cmd->arg[4] >> 0x10),
                                  (s16) cmd->arg[4], 0);
                    break;
                case 9:
                    func_0200a2a0((s16) (cmd->arg[0] >> 0x10), (s16) cmd->arg[0], (s16) (cmd->arg[1] >> 0x10),
                                  (u16) (cmd->arg[1] & 0xFF), cmd->arg[2], (u8) (cmd->arg[3] >> 8), (u8) cmd->arg[3],
                                  (s16) (cmd->arg[5] >> 0x10), (s16) cmd->arg[5], (s8) (cmd->arg[4] >> 0x10),
                                  (s16) cmd->arg[4], 1);
                    break;
                case 6:
                    func_0200a3b4(cmd->arg[0], cmd->arg[1], cmd->arg[2]);
                    break;
                case 14:
                case 15:
                    func_02007548((s16) (cmd->arg[0] >> 0x10), (s16) cmd->arg[0], (s16) ((s32) cmd->arg[1] >> 0x10),
                                  cmd->arg[2], cmd->arg[3]);
                    break;
                case 12:
                    func_0200a0f0(cmd->arg[0], cmd->arg[1], -1, cmd->arg[2], cmd->arg[3]);
                    break;
                case 5:
                    func_02008384(cmd->arg[0], cmd->arg[1], cmd->arg[2], cmd->arg[3], cmd->arg[4]);
                    break;
                case 7:
                    func_0200804c(cmd->arg[0]);
                    break;
                case 10:
                    func_02007f88(cmd->arg[0], cmd->arg[1]);
                    break;
                case 16:
                    func_02007dd8(cmd->arg[0], cmd->arg[1], cmd->arg[2]);
                    break;
                case 11:
                    func_02007ee0(cmd->arg[0], (u8) cmd->arg[1], cmd->arg[2]);
                    break;
                case 17:
                    func_020076d4(cmd->arg[0], cmd->arg[1]);
                    break;
                case 13:
                    func_020076ac(cmd->arg[0]);
                    break;
            }
        }
    }
}
