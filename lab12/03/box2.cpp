class box{
private:
	double lenght;
	double width;
	double height;
public:
	box(double l,double w, double h):
		lenght(l), width(w), height(h){
	
	}
	double volume();
	double surface();
};

double box::volume(){
	return lenght * width * height;
}

double box::surface(){
	return 2 * (lenght * width + lenght * height + width * height);
}