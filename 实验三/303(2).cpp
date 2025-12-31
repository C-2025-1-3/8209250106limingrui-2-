//摄氏到华氏
double celsius_to_fah(double cel)
{
	double fah;
	fah = cel * 1.8 + 32;
	return fah;
}

//华氏到摄氏
double fahrenheit_to_cels(double fah)
{
	double cels;
	cels = (fah - 32) / 1.8;
	return cels;
}