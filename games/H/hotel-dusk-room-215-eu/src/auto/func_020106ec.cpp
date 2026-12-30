/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020106ec -> func_0200f5ac */
/* func_020106ec: this-adjusting thunk (this -= 4) of the override func_0200f5ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200f5ac(void);

struct ThunkB0_main_020106ec {
    virtual void Base0Key();
};
struct ThunkB1_main_020106ec {
    virtual void Target();
};
struct Thunk_main_020106ec : ThunkB0_main_020106ec, ThunkB1_main_020106ec {
    virtual void Key();
    void Target();
};

void Thunk_main_020106ec::Key() {}
