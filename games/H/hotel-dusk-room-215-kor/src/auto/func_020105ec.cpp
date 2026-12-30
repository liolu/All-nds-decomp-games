/* compiler: 2.0/sp2p2 */
/* thunkobj: func_020105ec -> func_0200f4d0 */
/* func_020105ec: this-adjusting thunk (this -= 4) of the override func_0200f4d0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0200f4d0(void);

struct ThunkB0_main_020105ec {
    virtual void Base0Key();
};
struct ThunkB1_main_020105ec {
    virtual void Target();
};
struct Thunk_main_020105ec : ThunkB0_main_020105ec, ThunkB1_main_020105ec {
    virtual void Key();
    void Target();
};

void Thunk_main_020105ec::Key() {}
