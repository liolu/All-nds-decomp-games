/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov037_022015bc -> func_ov037_022000ec */
/* func_ov037_022015bc: this-adjusting thunk (this -= 672) of the override func_ov037_022000ec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov037_022000ec(void);

struct ThunkB0_ov037_022015bc {
    virtual void Base0Key();
    char pad[668];
};
struct ThunkB1_ov037_022015bc {
    virtual void Target();
};
struct Thunk_ov037_022015bc : ThunkB0_ov037_022015bc, ThunkB1_ov037_022015bc {
    virtual void Key();
    void Target();
};

void Thunk_ov037_022015bc::Key() {}
