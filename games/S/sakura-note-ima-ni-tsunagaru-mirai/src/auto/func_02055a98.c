#include "m2c.h"

typedef struct 
{
  u8 pad[8];
  s8 v;
  u8 pad9[0x11];
} Ent;
typedef Ent Row[10];
typedef struct 
{
  u8 pad[0x794];
  s32 idx;
} Mgr;
typedef struct 
{
  s32 a;
  s32 b;
  Mgr *mgr;
} G;
typedef struct 
{
  u8 pad0[0x1C];
  u32 flags;
  u8 pad20[0x70];
  s8 a;
  s8 b;
  s8 c;
  u8 pad93[0x34];
  s8 cur;
} Obj;
extern G data_021c1500;
extern Row *data_020963fc[][5];
void func_02055a98(Obj *arg0, s32 arg1, s32 arg2)
{
  s32 a;
  s32 b;
  s32 c;
  Ent *e;
  if (data_021c1500.mgr == 0)
  {
    return;
  }
  if ((((a = arg0->a) == (-1)) || ((b = arg0->b) == (-1))) || ((c = arg0->c) == (-1)))
  {
    return;
  }
  e = &data_020963fc[data_021c1500.mgr->idx][a][b][c];
  if (arg2 != 0)
  {
    if (arg1 == (-1))
    {
      if ((&data_020963fc[data_021c1500.mgr->idx][a][b][c])->v == (-1))
      {
        return;
      }
      arg0->cur = e->v;
      arg0->flags |= 4;
      return;
    }
    arg0->cur = arg1;
    arg0->flags |= 4;
    return;
  }
  if (arg1 == (-1))
  {
    if (((&data_020963fc[data_021c1500.mgr->idx][a][b][c])->v != (-1)) && (arg0->cur != (&data_020963fc[data_021c1500.mgr->idx][a][b][c])->v))
    {
      arg0->cur = (&data_020963fc[data_021c1500.mgr->idx][a][b][c])->v;
      arg0->flags |= 4;
    }
    return;
  }
  if (arg0->cur != arg1)
  {
    arg0->cur = arg1;
    arg0->flags |= 4;
  }
}

