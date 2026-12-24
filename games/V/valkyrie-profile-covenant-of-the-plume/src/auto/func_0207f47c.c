/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ u16 *codes;
    /* 0x54 */ u8 unk_54[0x3C];
    /* 0x90 */ int maxLength;
    /* 0x94 */ int maxSteps;
} Message;

void func_0207f47c(Message *self) {
    int position = 0;
    u16 *code;
    int steps;
    int more = 1;
    int length;

    self->maxLength = 0;
    self->maxSteps  = 0;
    code            = self->codes;

    do {
        steps  = 0;
        length = 0;
        while (1) {
            u16 next = code[0];
        compare:
            if (position == next) {
                u16 kind = code[1];

                code += 2;
                switch (kind) {
                    case 0:
                        steps++;
                        more = 0;
                        goto done;
                    case 2:
                        steps++;
                        goto done;
                    case 7:
                    case 9:
                    case 11:
                        code++;
                        break;
                    case 3:
                    case 6:
                        steps++;
                        break;
                    case 4:
                    case 5:
                    case 13:
                        steps++;
                        code++;
                        break;
                }
            } else {
                length++;
                position++;
                goto compare;
            }
        }
    done:
        steps += length;
        if (steps > self->maxSteps) {
            self->maxSteps = steps;
        }
        if (length > self->maxLength) {
            self->maxLength = length;
        }
    } while (more != 0);
}
