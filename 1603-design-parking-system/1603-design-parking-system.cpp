class ParkingSystem {
private:
    vector<int> v;
public:
    ParkingSystem(int big, int medium, int small) {
        v.push_back(big); v.push_back(medium); v.push_back(small);
    }
    
    bool addCar(int carType) {
        if(!v[carType-1]) return false;
        --v[carType-1];
        return true;
    }
};

/**
 * Your ParkingSystem object will be instantiated and called as such:
 * ParkingSystem* obj = new ParkingSystem(big, medium, small);
 * bool param_1 = obj->addCar(carType);
 */