class Counter {
  private:
    static int count;
    int id;

  public:
    Counter();
    static int getCount();
    static void resetCount() { count = 0; };
    int getId() const;
};
