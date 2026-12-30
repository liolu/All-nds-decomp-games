/* compiler: 2.0/sp2p2 */
/* thunkobj: func_020af2dc -> func_020ad3d8 */
/* func_020af2dc: this-adjusting thunk (this -= 4) of the override func_020ad3d8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020ad3d8(void);

struct ThunkB0_main_020af2dc {
    virtual void Base0Key();
};
struct ThunkB1_main_020af2dc {
    virtual void Target();
};
struct Thunk_main_020af2dc : ThunkB0_main_020af2dc, ThunkB1_main_020af2dc {
    virtual void Key();
    void Target();
};

void Thunk_main_020af2dc::Key() {}
