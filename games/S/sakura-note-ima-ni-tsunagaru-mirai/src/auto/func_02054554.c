#include "m2c.h"

typedef struct 
{
  u32 type : 4;
  u32 a : 4;
  u32 b : 4;
  u32 pad : 3;
  u32 kind : 4;
} Attr;
typedef struct 
{
  u8 pad0[4];
  u16 w;
  u16 h;
  u8 pad8[8];
} Map;
typedef struct 
{
  u8 pad[0x30f8];
  Map *map;
} Obj;
inline static Attr *Cells(Obj *o)
{
  return (Attr *) (((u8 *) (o->map + 1)) + ((o->map->w * o->map->h) * 8));
}

u32 func_02054554(Obj *o, s32 arg1, s32 arg2)
{
  s32 x = arg1 >> 15;
  s32 y = arg2 >> 15;
  Attr ret;
  Attr *cells;
  Obj *new_var;
  *((u32 *) (&ret)) = 0;
  cells = Cells(o);
  new_var = o;
  if ((((x < 0) || (y < 0)) || (x > (new_var->map->w - 1))) || (y > (o->map->h - 1)))
  {
    ret.type = 1;
  }
  else
  {
    ret = cells[(y * o->map->w) + x];
  }
  return *((u32 *) (&ret));
}

