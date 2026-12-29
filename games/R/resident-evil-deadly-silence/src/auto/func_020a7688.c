/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 state;
} Entity;
typedef struct {
    void (*state[9])(Entity *);
} StateTable;

extern const StateTable data_0212e8e4;

void func_020a7688(Entity *self) {
    StateTable table = data_0212e8e4;

    table.state[self->state - 9](self);
}
