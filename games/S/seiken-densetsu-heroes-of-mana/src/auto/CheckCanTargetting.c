/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 pad0 : 14;
    u32 b : 8;
    u32 pad1 : 4;
    u32 a : 3;
    u32 pad2 : 3;
} Target;

s32 CheckCanTargetting(Target *p) {
    switch (p->a) {
        case 4:
        case 5:
            switch (p->b) {
                case 3:
                case 4:
                    return 0;
            }
            return 1;
    }
    return 1;
}
