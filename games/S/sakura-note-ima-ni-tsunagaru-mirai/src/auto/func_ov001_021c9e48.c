#include "m2c.h"

void func_ov001_021c4c34(void *arg0, s32 arg1, s32 arg2);
void func_ov001_021c9708(void *arg0, s32 arg1, s32 arg2);
void func_ov001_021c9944(void *arg0, s32 arg1);
void func_ov001_021c9a20(void *arg0);
typedef struct 
{
  u8 pad000[0x67C];
  s32 state;
  u8 pad680[0x50];
  s32 timer;
  u8 pad6D4[4];
  s32 count;
  u8 pad6DC[0x1A0];
  s32 unk87C;
} Obj;
void func_ov001_021c9e48(Obj *self)
{
  s32 *new_var;
  switch (self->state)
  {
    case 0:
      break;

    case 6:
      self->unk87C = 0;
      func_ov001_021c9a20(self);
      break;

    case 1:
      func_ov001_021c4c34(self, 1, 1);
      self->timer = 0x1E;
      self->state = 2;
      break;

    case 2:
      func_ov001_021c4c34(self, 1, 1);
      if ((--self->timer) < 0)
    {
      func_ov001_021c4c34(self, 2, 1);
      self->timer = 0x1E;
      self->count = 0;
      func_ov001_021c9944(self, 4);
      self->state = 3;
    }
      break;

    case 3:
      func_ov001_021c4c34(self, 2, 1);
      if (((--self->timer) % 10) == 0)
    {
      func_ov001_021c9708(self, self->count, 4);
      self->count++;
    }
      if (self->timer < 0)
    {
      self->state = 4;
    }
      break;

    new_var = (s32 *) self;
    case 4:
      func_ov001_021c9a20(self);
      self->state = 5;
      break;

    case 5:
      (*((void (**)(void *, s32)) ((*new_var) + 0x1FC)))(self, 1);
      break;

  }

}

