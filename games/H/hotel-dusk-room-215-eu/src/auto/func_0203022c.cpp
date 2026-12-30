/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0203022c -> func_0202d3dc */
/* func_0203022c: this-adjusting thunk (this -= 4) of the override func_0202d3dc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0202d3dc(void);

struct ThunkB0_main_0203022c {
    virtual void Base0Key();
};
struct ThunkB1_main_0203022c {
    virtual void Target();
};
struct Thunk_main_0203022c : ThunkB0_main_0203022c, ThunkB1_main_0203022c {
    virtual void Key();
    void Target();
};

void Thunk_main_0203022c::Key() {}
