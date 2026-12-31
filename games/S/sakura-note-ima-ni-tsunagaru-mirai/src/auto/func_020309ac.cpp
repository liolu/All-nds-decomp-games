/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020309ac -> func_020307ac */
/* func_020309ac: this-adjusting thunk (this -= 32) of the override func_020307ac in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020307ac(void);

struct ThunkB0_main_020309ac {
    virtual void Base0Key(); char pad[28];
};
struct ThunkB1_main_020309ac {
    virtual void Target();
};
struct Thunk_main_020309ac : ThunkB0_main_020309ac, ThunkB1_main_020309ac {
    virtual void Key();
    void Target();
};

void Thunk_main_020309ac::Key() {}
